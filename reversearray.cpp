#include<iostream>
using namespace std;


void reverseArray(int arr[],int size){
    int left=0;
    int right=size-1;
    while(left<=right){
        swap(arr[left],arr[right]);
        left++;
        right--;

    }
    //print array
    for(int i=0; i<size; i++){
        cout<<arr[i]<<" ";
    }
}

