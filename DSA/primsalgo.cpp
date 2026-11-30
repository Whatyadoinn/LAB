#include <iostream>
#include <vector>
#include <list>
#include <queue>
using namespace std;

int primsMst(int V, vector<vector<pair<int,int>>> adj){
    vector<bool> inMst(V, false);
    //min heap
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
    int mstCost = 0;

    pq.push({0,0}); //edge weight and vertex value

    while(pq.size() > 0){
        auto p = pq.top();
        int wt = p.first;
        int u = p.second;
        pq.pop();

        if(!inMst[u]){
            inMst[u] = true;
            mstCost += wt;

            for(int i = 0;i < adj[u].size();i++){
                int v = adj[u][i].first;
                int w = adj[u][i].second;

                pq.push({w,v});
            }
        }
    }

    return mstCost;
}

int main(){

    

}