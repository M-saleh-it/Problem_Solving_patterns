#include<iostream>
using namespace std;
int main(){
    int arr[]={-2,-45,-3,-89,-7,-20};
    int max=arr[0];
    int min=arr[0];
    for(int i=0;i<5;i++){
if(arr[i+1]>max){
    max=arr[i+1];
    }
    if(arr[i+1]<min){
        min=arr[i+1];
    }

}
cout<<"The Max Num = "<<max<<endl<<"The Min Num = "<<min;
}