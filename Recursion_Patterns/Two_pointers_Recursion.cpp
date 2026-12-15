#include<iostream>
using namespace std;
void reverse(int arr[],int left,int right){
    if(left>=right){
        return ;
    }
    int temp=arr[left];
    arr[left]=arr[right];
    arr[right]=temp;
  reverse(arr,left+1,right-1);


}
int main(){
    int arr[6]={1,2,3,5,7,4};
  reverse(arr,0,5);
    for(int i=0;i<6;i++){
        cout<<arr[i]<<"  ";
    }
}
