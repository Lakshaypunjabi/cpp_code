#include<iostream>
using namespace std;

int main(){

    int arr[] ={1,2,3,4,6};
    int n = 5;

    int si = 0;
    int ei = n-1;
    int item = 6;

   while(si <= ei){

    int mid = (si+ei)/2;

        if(arr[mid] == item){
            cout<<"Item found at position: "<<mid;
            break;
        }
        else if(arr[mid] < item){
            si = mid+1;

        }
        else if(arr[mid] > item){
            ei = mid -1;
        }

    }

 }