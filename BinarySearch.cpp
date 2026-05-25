#include<iostream>
using namespace std;

int main(){

    int arr[] ={2,4,6,8,10,12};
    int n = 6;
    int si = 0;
    int ei = n-1;
    int item = 10;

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

        if (si > ei) {
        cout << "Item not found in the array." << endl;
    }

    }
    return 0;
}