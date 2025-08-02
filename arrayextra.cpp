#include <iostream>
#include <vector>
using namespace std;

void shiftNegativeOneSide(int arr[], int n)
{

    int j = 0;
    for (int index = 0; index < n; index++)
    {
        if (arr[index] < 0)
        {

            swap(arr[index], arr[j]);
            j++;
        }
    }
}

void rotate(vector<int> &nums, int k)
{
    int n = nums.size();
    vector<int> ans(n);

    for (int index = 0; index < n; index++)
    {
        int newIndex = (index + k) % n;
        ans[newIndex] = nums[index];
    }
    nums = ans;
}

int missingNumber(vector<int> &nums)
{
    int sum = 0;
    int n = nums.size();
    for (int index = 0; index < n; index++)
    {
        sum = sum + nums[index];
    }

    int totalSum = ((n) * (n + 1)) / 2;
    int ans = totalSum - sum;
    return ans;
}

// 222222222222222222222222

void moveAllNegToLeft(int *a, int n)
{
    int l = 0, h = n - 1;
    while (l < h)
    {
        if (a[l] == 0)
        {
            l++;
        }
        else if (a[h] == 1)
        {
            h--;
        }
        else
        {
            swap(a[l], a[h]);
        }
    }
}

void wavePrintMatrix(vector<vector<int>> v)
{
    int m = v.size();
    int n = v[0].size();
    for (int startCol = 0; startCol < n; startCol++)
    {

        if ((startCol & 1) == 0)
        {
            for (int i = 0; i < m; i++)
            {
                cout << v[i][startCol] << " ";
            }
        }
        else
        {

            for (int i = m - 1; i >= 0; i--)
            {
                cout << v[i][startCol] << " ";
            }
        }
    }
}
int main()
{
    vector<vector<int>> v{
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12},
    };

    wavePrintMatrix(v);

    // int a[] = {0, 1, 1, 0, 1, 0, 1, 0};

    // int n = sizeof(a) / sizeof(int);
    // moveAllNegToLeft(a, n);

    // for (int i = 0; i < n; i++)
    // {
    //     cout << a[i] << " ";
    // }
    // cout << endl;
    // int arr[] = {23, -7, 12, -10, -11, 40, 60};
    // int n = 7;

    // shiftNegativeOneSide(arr, n);

    // cout << "Printing the array " << endl;
    // for (int i = 0; i < n; i++)
    // {
    //     cout << arr[i] << " ";
    // }

    return 0;
}