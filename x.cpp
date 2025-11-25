#include<iostream>
#include<vector>
using namespace std;

int main(){
    int arr[]={10,22,12,3,0,6};
    vector<int>ans;
   
    for(int i=0;i<6;i++){
        bool leader=true;
        for(int j=i+1;j<6;j++){
            if(arr[i]<arr[j]){
                leader=false;
                break;
            }
            
        }
        if(leader==true) ans.push_back(arr[i]);
    }

    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}