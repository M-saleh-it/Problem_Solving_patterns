#include<iostream>
using namespace std;
int main(){
int freq[105]={0};
bool s=0;
int x;
int q;
int nums[]={10,20,10,30,10};
for(int i=0;i<5;i++){
    int item=nums[i];
    freq[item]++;
}
cout<<"Enter Question num ";
cin>>q;
while(q--){
    cout<<"Enter Question 1 ";
    cin>>x;
    cout<<freq[x]<<endl;
}

}
