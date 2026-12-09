#include<iostream>
using namespace std;
int main(){
    int esp[16]={0,50,71,20,33,10,20,32,45,65,73,24,56,98,23,44};
    long long pref[16]={0};
    int R,L;
    for(int i=1;i<16;i++){
        if(esp[i]%2==0){
pref[i]=pref[i-1]+1;


        }else{
            pref[i]=pref[i-1]+0;

        }
    }
    cout<<"Enter L and R (from 0 to 14) \n";
    cin>>L>>R;
    L++;R++;
    cout<<pref[R]-pref[L-1]<<endl;
    
    
  
}