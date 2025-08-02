#include <iostream>
#include <vector>
using namespace std;

void fun(int arr[], int n)
{
    cout << "array element are" << endl;
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << endl;
    }
}

void print(vector<int> v)
{
    cout << "Printing vector " << endl;
    int size = v.size();
    for (int i = 0; i < size; i++)
    {
        cout << v[i] << endl;
    }
    cout << endl;
}

void print2(vector<int> v)
{
    cout << " printing vector " << endl;

    for (auto it : v)
    {
        cout << it << " ";
    }
    cout << endl;
}

int main()
{

    // vector<char> v;
    // v.push_back('a');

    // v.push_back('b');

    // v.push_back('c');

    // cout << "Front element: " << v[0] << endl;
    // cout << "End Element: " << v[v.size() - 1] << endl;

    // vector<int> arr;         // default with no data, 0 size
    // vector<int> arr2(5, -1); // init with n size with specific data
    // // arr2.push_back(50);
    // // print(arr2);

    // vector<int> arr3 = {1, 2, 3, 4, 5};
    // arr3.pop_back();
    // print(arr3);

    // // how to copy vector

    // vector<int> arr5 = {1, 2, 3, 4, 5};
    // vector<int> arr6 = (arr5);
    // print(arr6);

    // vector<int> v;
    // int n;

    // cin >> n;

    // for (int i = 0; i < n; i++)
    // {
    //     int d;
    //     cin >> d;
    //     v.push_back(d);
    // }
    // print(v);
    // for (int i = 0; i < 10; i++)
    // {
    //     v.push_back(80);
    // }
    // print(v);

    // v.clear();
    vector<int> v;

    v.push_back(10);
    v.push_back(20);
    v.push_back(30);
    v.push_back(40);

    print(v);
    print2(v);

    //     int n;
    //     cin >> n;

    //     int *arr = new int[n];

    //     for (int i = 0; i < n; i++)
    //     {

    //         int data;
    //         cin >> data;
    //         arr[i] = data;
    //     }

    //     fun(arr, n);
    // }

    // void print2(vector<int>v){
    //     cout<<" printing vector "<<endl;

    //     for(auto it.v){
    //         cout<<it<<" ";
    //     }
    //     cout<<endl;
    // int size = v.size();
    // for(int i=0; i<size; i++){
    //     // cout<<v[i]<<" ";
    //     cout<<v[i]<<" "<<endl;
    // }
    // cout<< endl;
    // }

    // int main(){

    // vector<char>v;
    // v.push_back('a');
    // v.push_back('b');
    // v.push_back('c');

    // cout<<"front element:"<<v[0]<<endl;
    // cout<<"end element:"<<v.back()<<endl;

    // vector<int> arr;//default with no data
    // vector<int> arr2(5,-1);//init with n size with specific data

    // // arr2.push_back(50);
    // // print(arr,2);

    // vector<int>arr3= {1,2,3,4,5};
    // arr3.pop_back();
    // print(arr3);

    // vector<int>arr4{1,2,3,4,5};
    // print(arr4);

    //     vector<int> v;

    // }
}