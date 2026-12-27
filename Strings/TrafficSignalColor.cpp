#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    string trafficSignal(int timer) {
        if(timer==0){
            return "Green";
        }
        else if(timer==30){
            return "Orange";
        }
        else if(timer>30&&timer<=90){
            return "Red";
        }
        else {
            return "Invalid";
        }
    }
};
int  main(){
    Solution obj;
    int timer;
    cin>>timer;
    cout<<obj.trafficSignal(timer)<<endl;
    return 0;
}