#include<iostream>
using namespace std;

void printmaximum(int num1, int num2, int num3){
    if(num1>= num2&& num1>=num3)
    {
        cout<<"maximum is:"<<num1<<endl;
    }
    else if(num2>= num1 && num2>= num3){

        cout<<"maximum is:"<<num2<<endl;
    }
    else{
        cout<<"max is:"<<num3<<endl;
    }
}
int main(){

    printmaximum(3,3,1);
}