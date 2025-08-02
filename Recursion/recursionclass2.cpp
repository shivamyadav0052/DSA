#include<iostream>
#include<limits.h>
using namespace std;

void printArray(int arr[],int size,int index){
    //base case
    if(index >= size){
        return;
    }
    //processing 
    cout<< arr[index] <<" ";

    printArray(arr,size,index+1);
}

bool searchArray(int arr[], int size,int target,int index){
    //base
    if(index>=size){
        return false;
    }
    if(arr[index] == target){
        return true;
    }

    bool aageAns =searchArray(arr,size,target,index);
    return aageAns;
}


void findMini(int arr[], int size, int index, int &mini){
    //base caseṇ
    if(index >= size){
        return;
    }

    //processing
    mini = min(mini,arr[index]);

    findMini(arr,size,index+1,mini);
}





int main(){
    int arr[]={10,20,30,40,50};
    int size=5;
    int index =0;


    int mini = INT_MAX;
    findMini(arr,size,index,mini);
    cout<<"minimum number in array:"<<mini<<endl;
    // printArray(arr,size,index);
    // int target = 50;
    // cout<<"target found or not: "<< searchArray(arr,size,target,index)<<endl;



}