#include<iostream>
using namespace std;
int main(){
    int nums[]={4,8,8,15,12,20};
    int max=nums[0];
    int max2=nums[0];
    bool f=true;
for (size_t i = 0; i < 5; i++)
{
    if(nums[i+1]<=nums[i]){
        f=false;
    }
  
     if(nums[i+1]>max){
        max2=max;
        max=nums[i+1];
    }
    else if(max2<nums[i+1]&&nums[i+1]!=max){
        max2=nums[i+1];
    }
}

if(f){
    cout<<"sorted\n";

}
else{
    cout<<"No sorted\n";
}
cout<<"Max1 = "<<max<<endl;
cout<<"Max2 = "<<max2<<endl;

}