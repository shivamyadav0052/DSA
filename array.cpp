#include <iostream>
#include <limits.h>
using namespace std;

void printArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl
         << " ";
}

bool linearSearch(int arr[], int n, int target)
{
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == target)
        {
            return true;
        }
    }
    return false;
}

void CountZeroOne(int arr[], int n)
{
    int ZeroCount = 0;
    int OneCount = 0;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] == 0)
        {
            ZeroCount++;
        }
        if (arr[i] == 1)
        {
            OneCount++;
        }
    }
    cout << "ZeroCount:" << ZeroCount << endl;

    cout << "ZeroCount:" << OneCount << endl;
}

int findMinimumArray(int arr[], int n)
{
    int minAns = INT_MAX;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] < minAns)
        {
            minAns = arr[i];
        }
    }
    return minAns;
}



void reverseArray(int arr[], int n)
{
    int left = 0;
    int right = n - 1;

    while (left <= right)
    {
        swap(arr[left], arr[right]);
        left++;
        right--;
    }

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
}

void extremeprint(int arr[], int n)
{
    int left = 0;
    int right = n - 1;

    while (left <= right)
    {

        if (left == right)
        {
            cout << arr[left] << endl;
        }
        else
        {
            cout << arr[left] << endl;
            cout << arr[right] << endl;
        }

        left++;
        right--;
    }
}

void sortZeroOne(int arr[], int n)
{
    int ZeroCount = 0;
    int OneCount = 1;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] == 0)
        {
            ZeroCount++;

            if (arr[i] == 1)
            {
                OneCount++;
            }
        }
    }
    int index = 0;
    while (ZeroCount--)
    {
        arr[index] = 0;
        index++;
    }
    while (OneCount--)
    {
        arr[index] = 1;
        index++;
    }
}

void shiftArray(int arr[], int n)
{

    int temp = arr[n - 1];
    int temp2 = arr[n - 2];

    for (int i = n - 1; i >= 2; i--)
    {
        arr[i] = arr[i - 1];
    }
    arr[0] = temp;
}
int findMaximumArray(int arr[],int n){
    int maxAns=INT_MIN;
    for(int i=0; i<n; i++){
        if(arr[i] > maxAns){
            maxAns=arr[i];
        }
    }
    return maxAns;
}

int main()
{

    int arr[] = {1, 2, 3, 4, 5, 6, 7};
    int n = 7;
       int maximum=findMaximumArray(arr,n);
    cout<<"maximum number is:"<<maximum<<endl;
}

    // shiftArray(arr, n);
    // // sortZeroOne(arr,n);

    // for (int i = 0; i < n; i++)
    // {
    //     cout << arr[i] << " ";
    
    // extremeprint(arr,n);
    // for(int i=0;i<n; i++){
    //     for(int j=0; j<n; j++){
    //       for(int k=0;k<n; k++){
    //           cout<<arr[i]<<" "<<arr[j]<<" "<<arr[k]<<endl;
    //       }
    //     }
    // }

    // int minimum=findMinimumArray(arr,n);
    // cout<<"minimum number is:"<<minimum<<endl;

    // -2 ki power 31
    // cout<< INT_MIN <<endl;

    // int arr[]={0,0,1,1,0,1,0,0,1};
    // int n=9;

    // CountZeroOne(arr,n);

    // int target=10;

    // bool ans =linearSearch(arr,n,target);
    //     if(ans==1){
    //         cout<<"target found"<<endl;
    //     }
    //     else{
    //         cout<<"target not found"<<endl;
    //     }

    // printArray(arr,n);

    // int arr[5];
    //     int n=5;
    //     for(int i=0; i<n; i++){
    //         cin>>arr[i];

    //     }
    //     int sum =0;
    //     for(int i=0; i<n; i++){
    //         sum = sum+arr[i];
    //     }
    //     cout<<"printing sum :"<<sum<<endl;
    //     return 0;
    // }

    // // // int main()
    // // // {

    // //     // //array creation
    // //     // int arr[101];
    // //     // char ch[102];
    // //     // bool flags[105];

    // //     // int arr[5]={5,8,9,12,13};

    // //     // cout<<arr[1]<<endl;
    // //     //    int  arr[5] ={1,2,3,4,5};
    // //     // int arr[5];
    // //     // int n=5;
    // //     // for(int i=0; i<n; i++){
    // //     //     cout<<"enter the value of index :"<<i<<":";
    // //     //     cin>>arr[i];
    // //     //     cout<<endl;

    // //     // }

    // //     // cout<<"print the array "<<endl;
    // //     // for(int i=0;i<n; i++){
    // //     //     cout<<arr[i]<<" ";

    // //     // }
    // //     // int arr[10];
    // //     // int n=10;

    // //     // for(int i=0; i<n; i++){
    // //     //     cin>>arr[i];
    // //     // }
    // //     // cout<<"print the array"<<endl;
    // //     // for(int i=0; i<n; i++){
    // //     //     cout<<arr[i]<<" ";

    // //     // }
    // //     // for(int i=0; i<n; i++){
    // //     //     arr[i]=2*arr[i];
    // //     // }
    // //     // //print
    // //     // cout<<"print after taking double"<<endl;
    // //     // for(int i=0; i<n; i++){
    // //     //     cout<<arr[i]<<" ";
    // //     // }

    // //     // int arr[5];
    // //     // int n=5;

    // //     // cout<<"enter the value"<<endl;
    // //     // for(int i=0; i<n; i++)
    // //     // {
    // //     //     cin>>arr[i];
    // //     // }

    // //     // // calculate
    // //     // int sum =0;
    // //     // for(int i=0; i<n; i++)
    // //     // {
    // //     //     sum=sum+ arr[i];
    // //     // }

    // //     // cout<<"printing sum"<<sum<<endl;

    // //     // int arr[5]={2,4,6,8,10};
    // //     // int target =11;
    // //     // int n=5;
    // //     // bool flag=0;

    // //     // //0->not found
    // //     // //1->found
    // //     // for(int i=0; i<n; i++){
    // //     //     if(arr[i]==target){
    // //     //         //found
    // //     //        flag=1;
    // //     //        break;
    // //     //     }

    // //     // }
    // // //     // if(flag==1){
    // // //     //     cout<<"target found";
    // // //     // }
    // // //     // else{
    // // //     //     cout<<"target not found"<<endl;
    // // //     // }

    // // //     void printArray(int arr[], int size)
    // // //     {

    // // //         for (int i = 0; i < size; i++)
    // // //         {
    // // //             cout << arr[i] << " ";
    // // //         }
    // // //         cout << endl;
    // // //     }

    // // //     bool linearSearch(int arr[], int size, int target)
    // // //     {

    // // //         for (int i = 0; i < size; i++)
    // // //         {
    // // //             if (arr[i] == target)
    // // //             {
    // // //                 // found
    // // //                 return true;
    // // //             }
    // // //         }
    // // //         // not true
    // // //         return false;
    // // //     }

    // // // //     int main()
    // // // //     {

    // // // //         int arr[5] = {2, 4, 6, 8, 10};
    // // // //         int size = 5;
    // // // //         int target = 10;

    // // // //         bool ans = linearSearch(arr, size, target);
    // // // //         if (ans == 1)
    // // // //         {
    // // // //             cout << "target found" << endl;
    // // // //         }
    // // // //         else
    // // // //         {
    // // // //             cout << "target not found" << endl;
    // // // //         }
    // // // //         // function call
    // // // //     }

    // // // void countZeroOne(int arr[],int size){
    // // //     int zeroCount =0;
    // // //     int onecount =0;

    // // //     for(int i=0; i<size; i++){
    // // //         if(arr[i]==0){
    // // //             zeroCount++;
    // // //         }
    // // //         if(arr[i]==1){
    // // //             onecount++;
    // // //         }

    // // //     }
    // // //     cout<<"zerocount :"<<zeroCount<<endl;
    // // //     cout<<"onecount :"<<onecount<<endl;

    // //     int findMinimumArray(int arr[],int size){

    // //         int minAns= INT_MAX;
    // //         for(int i=0; i<size; i++){
    // //             if(arr[i]<minAns){
    // //                 minAns=arr[i];
    // //             }
    // //         }
    // //         return minAns;
    // //     }

    // // int main(){

    // // int arr[]={10,5,6,8,9,8,2};
    // // int size=7;

    // // // int minimum = findMinimumArray(arr,size);
    // // // cout<<"minimum number is:"<< minimum<< endl;
    // // // // cout<<INT_MIN<< endl;

    // // // // cout<< INT_MAX<<endl;

    // // //     // int arr[]={0,0,0,1,1,1,1,0,1,0};
    // // //     // int size=10;
    // // //     // countZeroOne(arr,size);
    // // // }
    // // int getUnique(int arr[],int n){
    // //     int ans = 0;
    // //     for(int i=0; i<n; i++){
    // //         ans = ans^arr[i];
    // //     }
    // //     return 0;
    // // }

    // // int main(){

    // //     int arr[]={10,20,30};
    // //     int n=3;

    // //     for(int i=0; i<n; i++){
    // //         for(int j=i; j<n; j++){
    // //             cout<<arr[i]<<", "<<arr[j]<<endl;
    // //         }
    // //     }

    // //     // int arr[]={2,10,11,10,2,13,15,13,15};
    // //     // int n=10;

    // //     // int finalAns = getUnique(arr,n);
    // //     // cout<<"final answer is: "<<finalAns<<endl;
    // // }

    // void shiftArray(int arr[],int n){

    //     int temp= arr[n-1,n-2];
    //     for(int i=n-1; i>=1; i--){
    //         arr[i] = arr[i-1,i-2];

    //     }
    //     arr[0]= temp;

    // }
    // int main(){

    //     int arr[]={10,20,30,40,50,60};
    //     int n=6;

    //     shiftArray(arr, n);

    //     for(int i=0; i<n; i++){
    //         cout<< arr[i]<<" ";
    //     }
    // }
// }
