#include<bits/stdc++.h>
using namespace std;

class Solution{
public :
    int findDelayedArrivalTime(int arrivalTime, int delayedTime) {
        return ((arrivalTime+delayedTime)%24);
    }
};
int main(){
    Solution s;
    int at1,dt;
    cout<<"Enter the arrivalTime  and  delayedTime :- ";
    cin>>at1>>dt;
    cout<<s.findDelayedArrivalTime(at1,dt);
    return 0;
}