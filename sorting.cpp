#include <iostream>
#include <vector>
using namespace std;

// int binarySearch(int arr[],int n , int target){

// int start=0;
// int end=n-1;

// int mid=(start+end)/2;

// while(start<=end){
//     if(arr[mid]==target){
//         return mid;
//     }
//     else if(target>arr[mid]){
//         start=mid+1;
//     }
//     else if(target<arr[mid]){
//         end=mid-1;
//     }

//     //mid update
//     mid=(start+end)/2;
// }
// return -1;
// }

int findMissingElement(int arr[], int n)
{
    int s = 0;
    int e = n - 1;
    int mid = s + (e - s) / 2;

    int ans = -1;
    while (s <= e)
    {
        int diff = arr[mid] - mid;

        if (diff == 1)
        {
            s = mid + 1;
        }
        else
        {
            ans = mid;

            e = mid - 1;
        }
        mid = s + (e - s) / 2;
    }
    if (ans + 1 == 0)
        return n + 1;

    return ans + 1;
}

int findPivotIndex(vector<int> &arr)
{

    int n = arr.size();
    int s = 0;
    int e = n - 1;
    int mid = s + (e - s) / 2;

    while (s <= e)
    {
        if (s == e)
        {
            return s;
        }
        if (arr[mid] > arr[mid + 1])
            return mid;
        else if (arr[mid] < arr[mid - 1])
            return mid - 1;
        else if (arr[s] > arr[mid])
            e = mid - 1;
        else
            s = mid + 1;
        mid = s + (e - s) / 2;
    }
    return -1;
}

// bool searchMatrix(vector<vector> < int >> &matrix, int target)
// {

//     int s = 0;
//     int e = n - 1;
//     int mid = s + (e - s) / 2;

//     while (s <= e)
//     {
//         int rowIndex = mid / col;
//         int colIndex = mid % col;
//         int currnumber = matrix[rowIndex][colIndex];

//         if (currnumber == target)
//             return true;
//         else if(target > currnumber)
//         {
//             s = mid + 1;
//         }
//         else
//         {
//             e = mid - 1;
//         }
//         mid = s + (e - s) / 2;
//     }
//     return false;
// }
int main()
{
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8};
    // int target=30;
    int n = 8;

    cout << "missing element is: " << findMissingElement(arr, n);
    // int ans = findTotalOccurence(arr,n,target);
    // cout<<"Total Occ is:"<<ans<<endl;
    //     // int ansIndex= findLastOccurence(arr,n,target);

    // if(ansIndex==-1){
    //     cout<<" Element not found"<<endl;

    // }
    // else{
    //     cout<<"element found at index"<<ansIndex<<endl;
    // }
}