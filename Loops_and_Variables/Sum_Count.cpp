#include<iostream>
#include<cMath>
using namespace std;

int main(){
    int arr[]={1,2,3,4,5,6,7,8};
int count=0;
for(int i=0;i<8;i++){
    if(arr[i]%2==0){
        count ++;
    }
}
cout<<"count of odd num = "<<count<<endl;
//Sum Odd Num
int sum=0;
for(int i=0;i<8;i++){
if(arr[i]%2==0){
    sum+=arr[i];
}
}
   cout<<"Sum OF Odd Num = "<<sum<<endl;
}