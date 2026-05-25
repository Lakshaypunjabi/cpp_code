#include<iostream>
using namespace std;

int main(){
    int arr[50];
    int n;
    cin>>n;

    for(int i=0; i<n;i++){
        cin>>arr[i];
    }
    for(int i=0 ;i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    int max= arr[0];
    for(int i=0;i<n;i++){
        if(max<arr[i]){
            max = arr[i];
        }
        
    }
    // cout<<max<<endl;
    cout<<"****************************"<<endl;

    int min= arr[0];
    for(int i=0;i<n;i++){
        if(min>arr[i]){
            min = arr[i];
        }
    }
    // cout<<min;
    cout<<endl;
    // int min = arr[0];
    // int max = arr[0];
    // for(int i=0; i<n; i++){
    //     if (min>arr[i] && max<arr[i])
    //     {
    //         min = arr[i];
    //         max = arr[i];
    //     }
        
    // }
    cout<<"Minimum "<<min<<" "<<"Maximum "<<max<<endl; 
    return 0;
}