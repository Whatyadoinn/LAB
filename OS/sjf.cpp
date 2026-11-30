#include <iostream>
using namespace std;

struct Process{

    int pid;
    int arrival_time;
    int burst_time;
    int completion_time;
    int turnaround_time;
    int waiting_time;
    bool completed;

};

void findSjf(Process proc[],int n){
    int remainingTime[n];

    for(int i =0 ;i<n;i++){
        remainingTime[i] = proc[i].burst_time;
    }
    int currentTime = 0;
    int complete = 0;
    int shortest = 0;
    int minBurst = 9999;

    while (complete < n)
    {
        minBurst = 9999;

        for(int i =0 ;i<n;i++){
            if (proc[i].arrival_time <= currentTime && remainingTime[i] < minBurst && remainingTime> 0)
            {
                /* code */  
                minBurst = remainingTime[i];
                shortest = i;
            }
            
        }
        remainingTime[shortest]--;

        if(remainingTime[shortest] == 0){
            complete++;
            proc[shortest].completion_time = currentTime + 1;
            proc[shortest].turnaround_time = proc[shortest].completion_time - proc[shortest].arrival_time;
            proc[shortest].waiting_time = proc[shortest].turnaround_time - proc[shortest].burst_time;
        }
        currentTime++;
    }
    
}

void display(Process proc[],int n){

    cout << "PID\tArrival Time\tBurst Time\tCompletion Time\tTurnaround Time\tWaiting Time " << endl;
    for(int i =0 ;i<n;i++){
        
        cout<<proc[i].pid<< "\t\t " << proc[i].arrival_time<< " \t\t" << proc[i].burst_time << "\t\t " << proc[i].completion_time << " \t\t"<< proc[i].turnaround_time << " \t\t" << proc[i].waiting_time<<endl;

    }

}

int main() {
    


    return 0;
}