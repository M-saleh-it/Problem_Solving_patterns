#include<iostream>
using namespace std;
int main(){
int freq[26]={0};
int s=0;
int l=0;
int arr[]={1,3,2,3,5};
for(int i=0;i<5;i++){
    int item=arr[i];
    freq[item]++;
}
for(int i=1;i<6;i++)

{ 
if(freq[i]>=2){
     s=i;
}
else if(freq[i]==0){
    l=i;
}
}
cout<<s<<"  "<<l;
return 0;
}
