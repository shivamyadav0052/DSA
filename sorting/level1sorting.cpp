#include <iostream>
using namespace std;

// int binarySearch(int arr[], int n, int target)
// {

//     int start = 0;
//     int end = n - 1;
//     int mid = (start + end) / 2;
//     while (start <= end)
//     {
//         if (arr[mid] == target)
//         {
//             return mid;
//         }

//         else if (target > arr[mid])
//         {
//             start = mid + 1;
//         }
//         else if (target < arr[mid])
//         {
//             end = mid - 1;
//         }
//         // mid update krna hoga

//         mid = (start + end) / 2;
//     }

//     return -1;
// }

// int findFirstOccurence(int arr[], int n, int target)
// {
//     int s = 0;
//     int e = n - 1;
//     int mid = (s + e) / 2;

//     int ans = -1;

//     while (s <= e)
//     {
//         if (arr[mid] == target)
//         {
//             ans = mid;
//             // RIGHT me jaao
//             e = mid - 1;
//         }
//         else if (target > arr[mid])
//         {
//             s = mid + 1;
//         }
//         else if (target < arr[mid])
//         {
//             e = mid - 1;
//         }
//         mid = (s + e) / 2;
//     }
//     return ans;
// }

// int findLastOccurence(int arr[], int n, int target)
// {
//     int s = 0;
//     int e = n - 1;
//     int mid = (s + e) / 2;

//     int ans = -1;

//     while (s <= e)
//     {
//         if (arr[mid] == target)
//         {
//             ans = mid;
//             // RIGHT me jaao
//             s = mid + 1;
//         }
//         else if (target > arr[mid])
//         {
//             s = mid + 1;
//         }
//         else if (target < arr[mid])
//         {
//             e = mid - 1;
//         }
//         mid = (s + e) / 2;
//     }
//     return ans;
// }

// int findTotalOccurence(int arr[], int n, int target)
// {
//     int firstOcc = findFirstOccurence(arr, n, target);
//     int lastOcc = findLastOccurence(arr, n, target);
//     int total = lastOcc - firstOcc + 1;
//     return total;
// }

// // find missing element

// int findMissingElement(int arr[], int n)
// {
//     int s = 0;
//     int e = n - 1;
//     int mid = (s + e) / 2;
//     int ans = -1;

//     while (s <= e)
//     {
//         int diff = arr[mid] - mid;

//         if (diff == 1)
//         {
//             s = mid + 1;
//         }
//         else
//         {
//             ans = mid;
//             e = mid - 1;
//         }
//         mid = s + (e - s) / 2;
//     }
//     return ans + 1;
// }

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
        mid = (start + end) / 2;
    }
    return -1;
}

int findFirstOccurrence(int arr[], int n, int target)
{
    int s = 0;
    int e = n - 1;
    int mid = s + (e - s) / 2;
    // int mid=s/2+e/2;
    int ans = -1;

    while (s <= e)
    {
        if (arr[mid] == target)
        {
            ans = mid;
            e = mid - 1;
        }
        else if (arr[mid] > target)
        {
            s = mid + 1;
        }
        else if (arr[mid] < target)
        {
            e = mid - 1;
        }
        mid = (s + e) / 2;
    }
    return ans;
}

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
        return ans + 1;
    return ans + 1;
}

int main()
{
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8};
    // int target = 30;
    int n = 8;

    cout << "Missing element :" << findMissingElement(arr, n);

    // int ansIndex = findFirstOccurrence(arr, n, target);

    // int ansIndex = binarySearch(arr, n, target);

    // if (ansIndex == -1)
    // {
    //     cout << "Elemnet not found" << endl;
    // }
    // else
    // {
    //     cout << "Element Found :" << ansIndex << endl;
    // }

    // int ans =findTotalOccurence(arr,n,target);
    // int ans =findMissingElement(arr,n,target );

    // cout << "missing element is:" << findMissingElement(arr, n);
    // cout<<"Total occ is: "<<ans<<endl;

    return 0;
}