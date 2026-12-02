#include<iostream>
using namespace std;
int main(){
int freq[26]={0};
int arr[]={5,2,8,2,1,5,2};
for(int i=0;i<7;i++){
    int item=arr[i];
    freq[item]++;
}
for(int i=0;i<26;i++)
{
   while(freq[i]>0){
    cout<<i<<" ";
    freq[i]--;
   }
}

return 0;
}
