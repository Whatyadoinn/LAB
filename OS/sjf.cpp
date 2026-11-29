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

void findSjf(Process proc[],int n){
    int remainingTime[n];
    for(int i =0 ;i<n;i++){
        remainingTime[i]= proc[i].burst_time;
    }
}

int main() {
    
    int n = 5;
    Process proc[n];
    cout<<"Enter Process Details(ID,Arrival,Burst)"<<endl;

    for(int i =0 ;i<n;i++){
        cout<<"Enter Process Id:";
        cin>>proc[i].pid>>proc[i].arrival_time>>proc[i].burst_time;
    }

    return 0;
}