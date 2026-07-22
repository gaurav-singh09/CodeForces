#include<iostream>
#include<vector>

using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n; 
        cin>>n;
        int arr[n];
        for(int i=0;i<n;i++){
          cin>>arr[i];
        }
        int no_of_ones=0;
        int no_of_neg_ones=0;
        for(int i=0;i<n;i++){
            if(arr[i]==1) no_of_ones+=1;
            else no_of_neg_ones+=1;
        }
        int cnt=0;

        while(no_of_ones>=no_of_neg_ones){
            no_of_neg_ones-=1;
            no_of_ones+=1;
            cnt++;
        }
        if(no_of_neg_ones%2==0) cout<<cnt<<"\n";
        else cout<<cnt+1<<"\n";

    }
    return 0;
}