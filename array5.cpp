#include<iostream>
using namespace std;
int main(){
    int arr[]={1,2,3,4,5,6,7,8,10};
    int N=10;
    for(int i=1;i<N-1;i++){
        // cout<<arr[i]<<" ";
        if(arr[i] != i){
            cout<<i;
           
        }
        break;
        
    }

    return 0;
}