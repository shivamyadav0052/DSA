#include <iostream>
using namespace std;

class abc{
    int x;
    int *y;

    public:
    abc(){
        x=0;
        y=new int (0);
    }
    int getX(){
        return x;
    }
    void setX(int _val){
        x=_val;
    }
    int getY(){
        return *y;
    }
    void setY(int _val){
        *y=_val;
    }
};

int main(){
abc a;
cout<<a.getX()<<endl;
cout<<a.getY()<<endl;

    return 0;  
}























int main2()
{
    // const int x =5;ṇ

    // intialization ca be done.
    // but we cant re assign a value.
    //  int x=10;ṇ
    //  cout<< x<<endl;

    // que2.const with pointer

    // int *a =new int;
    // *a=2;
    // cout<<*a<<endl;
    // delete a;
    // int b=5;
    // a=&b;ṇ
    // const int *a =new int(2);
    // cout<<*a<<endl;

    // int b=20;
    // a=&b;
    // cout<<*a<<endl;

    // int *const a = new int(2);
    // cout << *a << endl;

    // *a = 20; // chal jaayega
    // cout << *a << endl;


// int b=50;
// a=&b;//nahi chalegaa


// que3 cont pointer const data

// const int *const a = new int (10);
// cout<<*a<<endl;
// *a=50;
// int b =100;
// a=&b;


        return 0;
}