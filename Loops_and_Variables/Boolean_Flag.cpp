#include<iostream>
using namespace std;
int main(){
    int temp[]={22,25,19,0,-2,18,21};
    bool T=false;
    for(int i=0;i<7;i++){
        if(temp[i]<0){
            T=true;
            break;
        }
    }
    if(T){
        cout<<"WARNING FREEZING temperature detected\n";
    }
    else{
        cout<<"SAFE:All temperature abov Zero\n";
    }
}