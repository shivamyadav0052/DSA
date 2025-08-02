#include<iostream>
using namespace std;
#include<limits.h>

    int findMinimumArray(int arr[],int size)
    {

        int minAns =INT_MAX;
        for(int i=0; i<size; i++)
        {
            if(arr[i]<minAns)
            {
                minAns =arr[i];
            }
        }
        return minAns;
    }
    int main(){

        int arr[]={10,8,31,4,3,1,51}
         int size = 7;

        int minimum =findMinimumArray(arr, size);
        cout<<"minimum number :"<<minimum<<endl;
         }
