#include<iostream>
using namespace std;
int main(){
int freq[105]={0};
bool s=0;
int nums[]={4,2,4,7,4,2};
for(int i=0;i<6;i++){
    int item=nums[i];
    freq[item]++;
}
for(int i=0;i<105;i++){
    if(freq[i]==3){
s=1;
break;
    }
}
if(s){
    cout<<"found\n";
}else{
    cout<<"not found";
}
}
