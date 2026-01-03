#include<iostream>
using namespace std;

int main(){;
    int t;
    cin>>t;
    while(t--){
        int l,a,b; // (1≤l,b≤5000 , 0≤a≤l−1)
        cin>>l>>a>>b;
        int c=a;
        int d=a+b;
        for(int i=0;i<l;i++){
            c=d%l;
            d+=b;

        }

    }
    return 0;
}