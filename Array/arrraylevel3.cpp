#include <iostream>
using namespace std;

// void printArray(int arr[][4], int row, int col)
// { // Specify the size of the second dimension
//     for (int i = 0; i < row; i++)
//     {
//         for (int j = 0; j < col; j++)
//         {
//             cout << arr[i][j] << " ";
//         }
//         cout << endl;
//     }
// }

// void colWisePrint(int arr[][4], int row, int col)
// {
//     for (int i = 0; i < col; i++)
//     {
//         for (int j = 0; j < row; j++)
//         {
//             cout << arr[j][i] << " ";
//         }
//         cout << endl;
//     }
// }

// bool findTarget(int arr[][4], int row, int col, int target)
// {
//     for (int i = 0; i < row; i++)
//     {
//         for (int j = 0; j < col; j++)
//         {
//             if (arr[i][j] == target)
//             {
//                 return true;
//             }
//         }
//     }
//     return false;
// }

// int findMax(int arr[][4], int row, int col)
// {
//     int maxAns = INT_MIN;

//     for (int i = 0; i < row; i++)
//     {
//         for (int j = 0; j < col; j++)
//         {
//             if (arr[i][j] > maxAns)
//             {
//                 maxAns = arr[i][j];
//             }
//         }
//     }
//     return maxAns;
// }

// int findMin(int arr[][4], int row, int col)
// {
//     int minAns = INT_MAX;
//     for (int i = 0; i < row; i++)
//     {
//         for (int j = 0; j < col; j++)
//         {
//             if (arr[i][j] < minAns)
//             {
//                 minAns = arr[i][j];
//             }
//         }
//     }
//     return minAns;
// }

// // row wise sum print krna

// void rowWiseSum(int arr[][4], int row, int col)
// {
//     for (int i = 0; i < row; i++)
//     {
//         int sum = 0;
//         for (int j = 0; j < col; j++)
//         {
//             sum = sum + arr[i][j];
//         }
//         cout << sum << endl;
//     }
// }

// void transpose(int arr[4][4], int row, int col)
// {
//     for (int i = 0; i < row; i++)
//     {

//         for (int j = i; j < col; j++)
//         {
//             swap(arr[i][j], arr[j][i]);
//         }
//     }
// }

// Vector

void fun(int a[], int n)
{
    cout << "Array element " << endl;
    for (int i = 0; i < n; i++)
    {
        cout << a[i] << endl;
    }
}

int main()
{

    int n;
    cin >> n;
    int *arr = new int[n];

    for (int i = 0; i < n; i++)
    {
        int data;
        cin >> data;
        arr[i] = data;
    }
    fun(arr, n);

    // int arr[3][4] = {
    //     {1, 2, 3, 4},
    //     {5, 6, 7, 8},
    //     {9, 10, 11, 12}};

    // int row = 3;
    // int col = 4;

    // printArray(arr, row, col);
    // colWisePrint(arr, row, col);

    // int arr[4][4] = {
    //     {1, 2, 3, 4},
    //     {5, 6, 7, 8},
    //     {9, 10, 11, 12},
    //     {12, 24, 36, 48}};

    // int row = 4;
    // int col = 4;
    // cout << endl
    //      << "printing before transpose" << endl;
    // printArray(arr, row, col);

    // cout << endl
    //      << "doing transpose" << endl;
    // transpose(arr, row, col);

    // cout << endl
    //      << "printing after transpose:" << endl;
    // printArray(arr, row, col);
    // rowWiseSum(arr, row, col);

    // cout << "Printing the max No: " << findMax(arr, row, col) << endl;
    // cout << "Printing the min No: " << findMin(arr, row, col) << endl;

    // int target = 11;

    // cout << "Found or Not: " << findTarget(arr, row, col, target) << endl;

    // int arr[5];
    // vector<int> v(5);
    // cout << "Size of vector : " << v.size();
    // vector<int> arr;

    // arr.push_back(4);
    // arr.push_back(8);
    // arr.push_back(12);
}
