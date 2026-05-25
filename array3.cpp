#include<iostream>
using namespace std;

int main(){
    int arr[]={1,2,3,4,5,6,7,8};
    int arr1[] = {1,5,6,7,8,9,10,11};
    int arr2[8];
    for(int i=0;i<8;i++){
         arr2[i] = arr[i]*arr1[i];
         cout<<arr2[i]<<endl;
    }
    
    
}
