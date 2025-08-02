#include <iostream>
using namespace std;

// void SortZeroOne(int arr[],int n){
// int zeroCount=0;
// int oneCount=0;

// for(int i=0; i<n; i++){
//     if(arr[i]==0)
//     zeroCount++;
//     if(arr[i] ==1)
//     oneCount++;
// }
// //step2 place aall zero first
// int i;
// for(i=0; i<zeroCount;i++){
//     arr[i]=0;
// }

// for(int j=i; j<n; j++){
//     arr[j]=1;
// }

// };

// // void shiftArray(int arr[],int n){
// //     int temp =arr[n-1];

// //     for(int i=n-1; i>=1; i--){
// //         arr[i] =arr[i-1];
// //     }
// //     arr[0]  =temp;

// // }
// void shiftTwoArray(int arr[],int n){
//     int temp =arr[n-1];
//      int temp1 = arr[n-2];

//     for(int i=n-1; i>=2; i--){
//         arr[i] =arr[i-2];
//     }
//     arr[0]  =temp1;
//      arr[1] =temp;
// };

// int main(){

// int arr[]={10,20,30,40,50,60};
// int n=6;

// shiftTwoArray(arr,n);

// for(int i=0; i<n; i++){
//     cout<<arr[i]<<" ";
// }

// int arr [] = {0,1,0,1,1,0,1,0};
// int n=8;

// SortZeroOne(arr,n);

// for(int i=0;i<n; i++ ){
//     cout<<arr[i]<<" ";
// }
// int arr[] ={10,20,30};
// int n=3;

// for(int i=0; i<n; i++){
//     for(int j=0;j<n; j++){
//         cout<<arr[i]<< ","<<arr[j]<<endl;
//     }
// }

// int arr[]={1,2,3,4};
// int n=4;

// for(int i=0;i<n;i++){
//     for(int j=0;j<n; j++){
//         for(int k=0;k<n; k++){
//             cout<<arr[i] <<arr[j] <<arr[k] <<endl;
//         }
//     }
// }

// }

// int getUnique(int arr[],int n){
//     int ans=0;
//     for(int i=0; i<n; i++){
//         ans=ans^arr[i];
//     }
//     return ans;
// }

void sortZeroOne(int arr[], int n)
{
    int zeroCount = 0;
    int oneCount = 0;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] == 0)
            zeroCount++;
        if (arr[i] == 1)
            oneCount;
    }
    // step B: place all zeroes first
    int i;
    for (i = 0; i < zeroCount; i++)
    {
        arr[i] = 0;
    }

    for (int j = i; j < n; j++)
    {
        arr[j] = 1;
    }
}

//     //shift array element by 1

// void shiftArray(int arr[],int n){
//     int temp =arr[n-1];
// for(int i=n-1; i>=1; i--){
//     arr[i]=arr[i-1];
// }
// arr[0]=temp;
// }

// int main(){

//     int arr[]{10,20,30,40,50,60};
//     int n=6;

//     shiftArray(arr,n);
// //print
//     for(int i=0; i<n; i++){
//         cout<<arr[i]<<" ";
//     }

// triplet
// int arr[]={1,2,3};
// int n=3;

// for(int i=0; i<n; i++){
//     for(int j=0; j<n; j++){
//         for(int k=0 ; k<n; k++)
//         // cout<<"i"<<i<<endl;
//         // cout<<i<<j<<endl;
//         cout<<arr[i]<<" "<<arr[j]<<" "<<arr[k]<<endl;
//     }
// }

// int arr[]={2,10,11,10,2,13,15,13,15};
// int n=9;

// int finalAns = getUnique(arr,n);

// cout<<"final ans is: "<<finalAns<<endl;
// }
// int getUnique(int arr[], int n)
// {
//     int ans = 0;
//     for (int i = 0; i < n; i++)
//     {
//         ans = ans ^ arr[i];
//     }
//     return ans;
// }

// void shiftArray(int arr[], int n)
// {
//     // step 1
//     int temp = arr[n - 1];
//     int temp2 = arr[n - 2];
//     // step2 shift
//     for (int i = n - 1; i >= 2; i--)
//     {
//         arr[i] = arr[i - 2];
//     }
//     arr[0] = temp;
//     arr[1] = temp2;
// }

// void sortZeroOne(int arr[], int n)
// {
//     int zeroCount = 0;
//     int oneCount = 0;

//     for (int i = 0; i < n; i++)
//     {
//         if (arr[i] == 0)
//             zeroCount++;
//         if (arr[i] == 1)
//             oneCount++;
//     }

//     // step b place alll zeros first
//     int i;
//     for (i = 0; i < zeroCount; i++)
//     {
//         arr[i] = 0;
//     }
//     for (int j = i; j < n; i++)
//     {
//         arr[j] == 1;
//     }
// }

void shiftArray(int arr[], int n)
{
    // step 1
    int temp = arr[n - 2];
    int temp2 = arr[n - 1];
    // step2 shift
    for (int i = n - 1; i >= 2; i--)
    {
        arr[i] = arr[i - 2];
    }
    arr[0] = temp;
    arr[1] = temp2;
}

int main()
{

    int arr[] = {10, 20, 30, 40, 50, 60};
    int n = 6;
    // zerosCount

    shiftArray(arr, n);

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    // int arr[] = {0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0};
    // int n = 11;

    // sortZeroOne(arr, n);

    // for (int i = 0; i < n; i++)
    // {
    //     cout << arr[i] << "" << endl;
    // }

    // int arr[] = {2, 10, 11, 10, 2, 13, 15, 13, 15};
    // int n = 9;

    // int finalAns = getUnique(arr, n);
    // cout << "Final ans is: " << finalAns;

    // int arr[] = {10, 20, 30};
    // int n = 3;

    // for (int i = 0; i < n; i++)
    // {
    //     for (int j = i; j < n; j++)
    //     {
    //         cout << arr[i] << " " << arr[j] << endl;
    //     }
    // }
}