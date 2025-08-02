#include<bits/stdc++.h>
#include<limits.h>
 using namespace std;


//   void printArray(int arr[][4],int row, int col){
//       for(int i=0;i<row; i++){
//          for(int j=0; j<col; j++){
//              cout<< arr[i][j]<<" ";
//          }
//             cout<<endl;
//       }
//  }
//  void colWisePrint(int arr[][4],int row,int col){
//     for(int i=0; i<col;i++){
//         for(int j=0; j<row; j++){
//             cout<< arr[j][i]<<" ";
//         }
//         cout<<endl;
//     }
//  }

//  bool findTarget(int arr[][4], int row , int col,int target){
//     for(int i=0; i<row; i++){
//         for(int j=0; j<col; j++){
//             if(arr[i][j]== target){
//                  return true;
//             }
//         }
//     }
//     return false;
//  }

int findMax(int arr[][4], int row ,int col){
int maxAns =INT_MIN;

for(int i=0; i<row; i++){
    for(int j=0; j<col; j++){
        if(arr[i][j]>maxAns){
            maxAns= arr[i][j];
        }
    }
}
return maxAns;
}

// void colWiseSum(int arr[][4], int row, int col){
//     for(int i=0; i<col; i++){
//         int sum=0;
//         for(int j=0; j<row; j++){
//             sum= sum +arr[j][i];
//         }
//         cout<<sum<<endl;

//     }
// }

// void transpose(int arr[4][4], int row ,int col){
//     for(int i=0; i<row; i++){

//         for(int j=i; j<col; j++){

//             swap(arr[i][j],arr[j][i]);
//         }
//     }
// }
// int findMax(int arr[],int row,int col){

//     int maxAns =INT_MIN;

//     for(int i=0; i<row; i++){
//         for(int j=0; j<col; j++){

//             if(arr[i][j]>maxAns)
//             {
//                 maxAns =arr[i][j];
//             }
//         }
//     }
//     return maxAns;
// }
 int main(){

//     int arr[][4] ={
//         {1,2,3,4},
//         {5,6,7,8},
//         {9,10,1,11}
//     };
 
//  int row=3;
//  int col=4;
//  printArray (arr,row,col);
// //  colWisePrint(arr, row, col);

// int arr[3][3];
// int row=3;
// int col=3;
// for(int i=0; i<row; i++){
//     for(int j=0; j<col; j++){
//         cout<<"Enter input for row index"<< i<<" column index:"<<i<<j<<endl;
//         cin>>arr [i][j];
//     }
// }


  int arr[4][4] ={
        {1,2,3,4},
        {5,6,80,8},
        {9,10,1,11},
        {12,24,46,89}
    };

    int row=4;
    int col=4;

  cout<<"print the max :  "<< findMax(arr,row,col)<<endl;
// cout<< endl<<"Printing before transpose"<<endl;
// printArray(arr, row, col);

// cout<<endl<<"doing transpose"<<endl;
// transpose(arr, row, col);

// cout<<endl<<"Printing after transpose"<<endl;
// printArray(arr, row, col);

// colWiseSum(arr,row,col);

// cout<<"Printing the max No:"<<findMax(arr, row, col)<<endl;
// int target =101;

// cout<<"Found or not:"<<findTarget(arr, row, col, target);
    return 0;
 }