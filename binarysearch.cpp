#include <iostream>
using namespace std;

int binarySearch(int arr[], int n, int target)
{

    int start = 0;
    int end = n - 1;
    int mid = (start + end) / 2;
    while (start <= end)
    {
        if (arr[mid] == target)
        {
            return mid;
        }

        else if (target > arr[mid])
        {
            start = mid + 1;
        }
        else if (target < arr[mid])
        {
            end = mid - 1;
        }
        // mid update krna hoga

        mid = (start + end) / 2;
    }

    return -1;
}

int findLastOccurence(int arr[],int n,int target){
    int  s=0;
    int e = n-1;
    int mid =(s+e)/2;

    int ans = -1;

    while(s<=e){
        if(arr[mid]==target){
            ans =mid;
            //RIGHT me jaao
            s=mid+1;
        }
        else if(target>arr[mid]){
            s=mid+1;
        }
         else if(target<arr[mid]){
            e=mid-1;

    }
    mid =(s+e)/2;
}
return ans;
}


// findmissing element

// int findMissingElement(int arr[],int n){
//     int s=0;
//     int e=n-1;
//     int  mid = s+(e-s)/2;
//     int ans = -1;

//     while(s<=e){
//         int diff = arr[mid]-mid;

//         if(diff==1){
//             s=mid+1;
//         }
//         else{
//             ans =mid;
//             e =mid-1;
//         }
//         mid= s+(e-s)/2;
//     }
//     return ans+1;
// }

int main()
{

    int arr[] = {30,30,30,30,30,30,70,80,90};
    int target = 30;
    int n = 9;
    // cout<<"Missing element is :"<<findMissingElement(arr,n);
    // int ansIndex = binarySearch(arr,n, target);
    int ansIndex = findLastOccurence(arr,n, target);
   

    if (ansIndex == -1)
    {
        cout << "Element not found" << endl;
    }
    else
    {
        cout << "Element found at index:" << ansIndex << endl;
    }

    return 0;
}
