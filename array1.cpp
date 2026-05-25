#include<iostream>
using namespace std;

int main(){
    int arr[]={1,2,3,4,5,6,7,8};
    int item = 2;
    for(int i=0;i<sizeof(arr);i++){
        if(arr[i] == item){
            cout<<i;
            break;
        }
    }
}