#include <iostream>
#include <vector>
using namespace std;

// int getQuotient(int divisor, int dividend)
// {
//     int s = 0;
//     int e = dividend;
//     int ans = -1;
//     int mid = s + (e - s) / 2;

//     while (s <= e)
//     {
//         if (mid * divisor == dividend)
//         {
//             return mid;
//         }
//         if (mid * divisor < dividend)
//         {
//             ans = mid;

//             s = mid + 1;
//         }
//         else
//         {
//             e = mid - 1;
//         }
//         mid = s + (e - s) / 2;
//     }
//     return ans;
// }

// int searchNearlySorted(int arr[], int n, int target)
// {
//     int s = 0;
//     int e = n - 1;
//     int mid = s + (e - s) / 2;

//     while (s <= e)
//     {

//         if (mid - 1 >= 0 && arr[mid - 1] == target)
//         {
//             return mid - 1;
//         }
//         if (arr[mid] == target)
//             return mid;

//         if (mid + 1 < n && arr[mid + 1] == target)
//             return mid + 1;
//         if (target > arr[mid])
//         {
//             s = mid + 2;
//         }
//         else
//         {
//             e = mid - 2;
//         }
//         mid = s + (e - s) / 2;
//     }
//     return -1;
// }

// int findOddOccuringElement(int arr[], int n)
// {
//     int s = 0;
//     int e = n - 1;
//     int mid = s + (e - s) / 2;

//     while (s <= e)
//     {

//         if (s == e)
//         {
//             return s;
//         }

//         if (mid & 1)
//         {
//             if (mid - 1 > 0 && arr[mid - 1] == arr[mid])
//             {

//                 s = mid + 1;
//             }
//             else
//             {

//                 e = mid - 1;
//             }
//         }
//         else
//         {
//             if (mid + 1 < n && arr[mid] == arr[mid + 1])
//             {
//                 s = mid + 2;
//             }
//             else
//             {
//                 e = mid;
//             }
//         }
//         mid = s + (e - s) / 2;
//     }
//     return -1;
// }

// void solve(int arr[], int size, int index, vector<int> &ans)
// {
//     // base
//     if (index >= size)
//     {
//         return;
//     }
//     // processing
//     if (arr[index] % 2 == 0)
//     {
//         ans.push_back(arr[index]);
//     }
//     solve(arr, size, index + 1, ans);
// }

// void printDigits(int num)
// {
//     // base case
//     if (num == 0)
//     {
//         return;
//     }

//     int digit = num % 10;
//     num = num / 10;

//     printDigits(num);

//     cout << digit << endl;
// }

// bool checkSorted(int arr[], int size, int index)
// {

//     if (index >= size)
//     {
//         return true;
//     }
//     if (arr[index] > arr[index - 1])
//     {
//         bool aageKaAns = checkSorted(arr, size, index + 1);
//         return aageKaAns;
//     }
//     else
//     {
//         return false;
//     }
// }

int getQuotient(int divisor, int dividend)
{

    int s = 0;
    int e = dividend;
    int ans = -1;
    int mid = s + (e - s) / 2;

    while (s <= e)
    {
        if (mid * divisor == dividend)
        {
            return mid;
        }
        if (mid * divisor < dividend)
        {
            // ans store
            ans = mid;

            s = mid + 1;
        }
        else
        {
            // left
            e = mid - 1;
        }
        mid = s + (e - s) / 2;
    }
    return ans;
}
int main()
{
    int divisor = -7;
    int dividend = -40;

        int ans = getQuotient(abs(divisor), abs(dividend));

    if ((divisor > 0 && dividend < 0) || (divisor < 0 && dividend > 0))
        ans = 0 - ans;

    cout << "Final Ans :" << ans << endl;

    // int divisor = 7;
    // int dividend = 29;

    // int n=-5;
    // cout<< abs(n) <<endl;

    // int ans = getQuotient(abs(divisor), abs(dividend));

    // if((divisor >0 && dividend<0)|| (divisor <0 && dividend>0)){
    // ans = 0-ans;

    // cout<<"final ans is: "<<ans<<endl;

    // int arr[] = {10, 10, 2, 2, 3, 3, 2, 5, 5, 6, 6, 7, };
    // int n = 13;
    // int target = 60;

    //     int ansIndex = findOddOccuringElement(arr, n);
    // cout<<"Final ans is: "<<arr[ansIndex]<<endl;
    // int targetIndex = searchNearlySorted(arr, n, target);

    // if (targetIndex == -1)
    // {
    //     cout << "Element not found " << endl;
    // }
    // else
    // {
    //     cout << "Element found at index: " << targetIndex << endl;
    // }

    // int arr[] = {11,20,31,40,51};
    // int size =5;
    // int index = 0;
    // vector<int>ans;
    // solve(arr,size,index,ans);

    // for(int num: ans){
    //     cout<< num <<" ";
    // }

    // int num = 4215;
    // printDigits(num);

    // int arr[] = {30, 20, 30, 50, 60, 70};
    // int size = 6;
    // int index = 1;

    // bool isSorted = checkSorted(arr, size, index);

    // if (isSorted)
    // {
    //     cout << "Array is sorted" << endl;
    // }
    // else
    // {
    //     cout << "Array is not sorted " << endl;
    // }
}