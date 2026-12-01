#include<iostream>
using namespace std;
int main(){
    int scores[]={85,92,70,92,65,88,90};
    int max1=scores[0];
    int max2=scores[0];
    for (size_t i = 0; i < 7; i++)
    {
        if(scores[i]>max1){
            max2=max1;
            max1=scores[i];
    
        }else if(max2<scores[i]&&scores[i]!=max1){
            max2=scores[i];
        }
    }
    cout<<max2;
}