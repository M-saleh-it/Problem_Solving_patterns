#include<iostream>
using namespace std;
int sumDivide(int arr[],int left,int right){
  if(left==right){
    return arr[left];
  }
  int mid=(left+right)/2;
  int leftsum=sumDivide(arr,left,mid);
int rightsum=sumDivide(arr,mid+1,right);
return leftsum+rightsum;
}
int main(){
   
 int arr[]={10,20,30,40};
 cout<<sumDivide(arr,0,3);
    
}
