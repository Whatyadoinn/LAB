#include <iostream>
using namespace std;

struct Process{

    int pid;
    int arrival_time;
    int burst_time;
    int completion_time;
    int turnaround_time;
    int waiting_time;

};

void calculatetimes(Process proc[],int n,int quantum){
    int remainingtime[n];
    
    for(int i =0 ;i<n;i++){
        remainingtime[i]=proc[i].burst_time;
    }
    int currentTime = 0;
    bool allDone = false;

    while (!allDone)    
    {
        allDone= true;
        for(int i =0 ;i<n;i++){
            if(remainingtime[i]>0){
            allDone = false;
            }
            if (remainingtime[i]>quantum)
            {
                /* code */
                currentTime = currentTime+quantum;
                remainingtime[i] = remainingtime[i] - quantum;
            }
            else{
                currentTime = currentTime + remainingtime[i];
                proc[i].completion_time = currentTime;
                remainingtime[i] = 0;
            }
            
        }

    }
    
}

void printtable(Process proc[],int n){
     cout << "PID\tArrival Time\tBurst Time\tCompletion Time\tTurnaround Time\tWaiting Time " << endl;
    for(int i =0 ;i<n;i++){
        
        cout<<proc[i].pid<< "\t\t " << proc[i].arrival_time<< " \t\t" << proc[i].burst_time << "\t\t " << proc[i].completion_time << " \t\t"<< proc[i].turnaround_time << " \t\t" << proc[i].waiting_time<<endl;

    }
}

void calculateTurnaroundtime(Process proc[],int n){
    for(int i =0 ;i<n;i++){
        proc[i].turnaround_time = proc[i].completion_time - proc[i].arrival_time;
    }
}

void calculatewaitingtime(Process proc[], int n){
    for(int i =0 ;i<n;i++){
        proc[i].waiting_time = proc[i].turnaround_time - proc[i].burst_time;
    }
}


int main(){
    int n,quantum;
    cout<< "Enter the Number of process";
    cin>>n;
    cout<<"Enter the time Quantum";
    cin>>quantum;

    Process proc[n];

    cout<< " Enter the process details\n";

    for(int i =0 ;i<n;i++){
        cout<< "Process: " << i+1 << "\n";
        proc[i].pid = i+1;
        cout<< "Arrival time:" ;
        cin>> proc[i].arrival_time;
        cout<< "Burst time:";
        cin>> proc[i].burst_time;

        calculatetimes(proc,n,quantum);
        calculateTurnaroundtime(proc,n);
        calculatewaitingtime(proc,n);

        cout<<"Round Robin :"<<endl;
        printtable(proc,n);
    }

    return 0;
}