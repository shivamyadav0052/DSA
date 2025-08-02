// #include<iostream>
// #include<vector>
// using namespace std;

// void printPermutation(string &str, int index){
//     //base case
//     if(index >= str.length() ){
//         cout<<str<<" ";
//         return;

//     }
//     //exclude
//     for(int j =index; j<str.length(); j++){
//         swap(str[index], str[j]);
//         //recursion bhaiya

//         printPermutation(str,index+1);

//         //backtracking
//         swap(str[index], str[j]);
//     }
// };

// bool isSafe(int srcx, int srcy,int newx, int newy,int maze[][4], int row ,int col, vector<vector<bool > > &visited ){
// if(
// (newx >=0 && newx < row) &&

// (newy >=0 && newy < col) &&
// maze[newx][newy] == false
// ){
//     return true;
// }
// else{
//     return false;
// }
// }

// void printAllPath(int maze[][4],int row, int col, int srcx,int srcy,string &output,vector<vector<bool > > &visited){
// //base case
// if(srcx ==row-1 && srcy == col-1){
//     cout<<output<<endl;
//     return;
// }
// //up
// //possibility
// //path closed
// if(isSafe()){

// }


// //right
// if(isSafe()){
    
// }
// //dowm
// if(isSafe()){
    
// }
// //left
// if(isSafe()){
    
// }



// };

// int main(){

// int maze[4][4] ={
//     {1,0,0,0},
//     {1,1,0,0},
//     {1,1,0,0},
//     {1,1,1,1}
// };
// int row=4;
// int col=4;

// int srcx=0;
// int srcy=0;
// string output=" ";

// //visited 2d array
// vector<vector<bool> > visited(row,vector<<bool>(col, false)); 
// if(maze[0][0]==0){
//     cout<<"No Path Exists"<<endl;
// }

// printAllPath(maze, row, col, srcx, srcy, output);



// // string str ="abc";

// // int index=0;
// // printPermutation(str,index);




// }