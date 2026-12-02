#include<iostream>
using namespace std;
int main(){
int freq[10054]={0};
int max=0;
int ans=0;
int nums[]={5,2,8,2,5,2,9,5};
for(int i=0;i<8;i++){
    int item=nums[i];
    freq[item]++;
}
for(int i=0;i<1005;i++){
if(freq[i]>=max){
    max=freq[i];
ans=i;
}
}
cout<<ans;
}
