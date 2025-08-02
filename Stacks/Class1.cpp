#include<iostream>
#include<stack>
using namespace std;

class Stack{
    public:


    int *arr;
    int top;
    int size;

    Stack(int size){
        arr= new int [size];
        this->size=size;
        top=-1;
    }

    //function

    void push(int data){
        if(size-top>1){
            //space available
            //insert
            top++;
            arr[top]=data;
        }
        else{
            //space not available
            cout<<"Stack overflow"<<endl;
        }
    }
    void pop(){


        
    }





};








