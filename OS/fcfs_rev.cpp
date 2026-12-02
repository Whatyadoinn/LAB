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

void fcfsCompletionTime(Process proc[],int n){
    proc[0].completion_time = proc[0].burst_time;

    for(int i =1 ;i<n;i++){
        proc[i].completion_time = proc[i-1].completion_time + proc[i].burst_time;
    }
}

void fcfsTurnaroundTime(Process proc[],int n){
    for(int i =0 ;i<n;i++){
        proc[i].turnaround_time = proc[i].completion_time - proc[i].arrival_time;
    }
}

void fcfsWaitingTime(Process proc[],int n){
    for(int i =0 ;i<n;i++){
        proc[i].waiting_time = proc[i].turnaround_time - proc[i].burst_time;
    }
}

void display(Process proc[],int n){
    cout<< "FCFS"<<endl;
    
    cout<< "Process id\t" << "Arrival Time\t" << "Burst time\t" << "Completion Time\t" << "Turnaround time\t" << "Waiting Time\t" <<endl;

    for(int i =0 ;i<n;i++){
        cout<< i+1 << "\t" << proc[i].arrival_time << "\t" << proc[i].burst_time << "\t" << proc[i].completion_time << "\t" << proc[i].turnaround_time << "\t" << proc[i].waiting_time <<endl;
    }
}

void FCFS(Process proc[],int n){
    fcfsCompletionTime(proc,n);
    fcfsTurnaroundTime(proc,n);
    fcfsWaitingTime(proc,n);
}

int main() {
    
    Process proc[5] = {{1,0,5},{2,1,3},{3,2,2},{4,3,4},{5,4,1}};
    FCFS(proc,5);
    display(proc,5);

    return 0;
}