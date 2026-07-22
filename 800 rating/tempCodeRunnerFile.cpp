#include<iostream>
#include<string>
using namespace std;

int main(){;
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        bool cont_three_dots=false;
        int no_of_dots=0;
        for(int i=0;i<n;i++){
            if(s[i]=='.' && i+1<n && s[i+1]=='.' && i+2<n && s[i+2]=='.'){
                cont_three_dots=true;
                break;
            }
            if(s[i]=='.') no_of_dots++;
        }
        if(cont_three_dots==true) cout<<2<<"\n";
        else cout<<no_of_dots<<"\n";
    }
    return 0;
}