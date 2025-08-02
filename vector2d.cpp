#include<iostream>
#include<vector>
using namespace std;


int main(){

    // int arr[5];

    // vector<int>arr;
    // // vector<int>arr[5];
    // // vector<int>v[5];


    // cout<<"Size of vector :"<<v.size();

    // cout<<endl<<" printing vector"<< endl;
    // for(int i=0; i<v.size(); i++){
    //     cout<< v[i]<<" ";
    // }
    // cout<< endl;
    //2D array

    vector<vector<int>> arr(5, vector<int>(10,-1));

    for(int i=0; i<arr.size(); i++){
        for(int j=0; j<arr[i].size();j++){
            cout<< arr[i][j]<<" ";
        }
        cout<< endl;
    }

    return 0;
}