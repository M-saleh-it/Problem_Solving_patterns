#include<iostream>
using namespace std;
int main(){
int freq[10054]={0};
int count=0;
int q;
int nums[]={4,7,4,9,7,4};
for(int i=0;i<6;i++){
    int item=nums[i];
    freq[item]++;
}
for(int i=0;i<1005;i++){
    if(freq[i]>0){
        count ++;
    }
}
cout<<count;
}
