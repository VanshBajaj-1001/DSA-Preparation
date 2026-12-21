#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
int t;
cin>>t;
while(t--){
    int n;
    cin>>n;
    vector<int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    vector<int> temp;
    for(int i=0;i<n;i++){
        if(temp.empty()||a[i]>=temp.back()){
            temp.push_back(a[i]);
        }
        else{
            int idx=upper_bound(temp.begin(), temp.end(), a[i])-temp.begin();
            temp[idx]=a[i];
        }
    }
    cout<<temp.size()<<endl;
}
return  0;
}
