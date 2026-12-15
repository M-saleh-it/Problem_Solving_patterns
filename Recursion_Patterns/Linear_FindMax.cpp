#include<iostream>
using namespace std;
int findmax(int arr[],int n){
    if(n==1){
        return arr[0];
    }
    cout<<n;
  int maxof= findmax(arr,n-1);
  if(arr[n-1]>maxof){
return arr[n-1];

  }else
{return maxof;}
}
int main(){
    int arr[6]={1,2,3,5,7,4};
    cout<<findmax(arr,6);
}
