#include<iostream>
using namespace std;

// void mergeSort(int arr[],int s,int e){
     
// }



void mergeSort(int arr[],int s,int e){
//base case
if(s>e){
//invalid
return;
}
if(s==e){
    //single element
    return;
}
int mid =(s+e)/2;
mergeSort(arr,s,mid);
mergeSort(arr,mid+1,e);

mergeSort(arr,s,e);

    // int n= size(arr)/sizeof(arr[0]);
}



int main(){
int arr[]={2,1,6,9,4,5};
int size=6;
int s = 0;
int e = size-1;

mergeSort(arr,s,e);


}