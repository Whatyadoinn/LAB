#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;

int main() {
    
    int n,head;
    cout<<"Enter the number of requests";
    cin>>n;

    vector<int> a(n),l,r,s;
    cout<<"Enter Requests:";
    for(int &x : a)
        cin>>x;

        cout<<"Enter initial head:";
        cin>>head;

        // SSTF
        vector<int> t = a;
        int h = head;

        while (!t.empty())
        {
            int pos = 0;
            for(int i =1 ;i<t.size();i++){
                if (abs(h-t[i])<abs(h-t[pos]))
                {
                    pos = i;
                }

                h = t[pos];
                s.push_back(h);
                t.erase(t.begin()+pos);
                
            }
            /* code */
        }

        // look and clook

        for(int x : a){
            if (x< head) l.push_back(x);
            else r.push_back(x);
        }

        sort(l.begin(), l.end());
        sort(r.begin(), r.end());

        vector<int> look = r , clook = r;

        reverse(l.begin(),l.end());
        look.insert(look.end(),l.begin(),l.end());

        clook.insert(clook.end(),l.begin(),l.end());
        reverse(l.begin(),l.end());

        sort(l.begin(),l.end());
        clook.resize(r.size());
        clook.insert(clook.begin(),l.begin(),l.end());

        

    return 0;
}