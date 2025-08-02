#include<iostream>
using namespace std;

class abc
{

    public:
    static int x,y;
    void print() const 
    {
        cout<<x<< " " <<y<<endl;
    }
};
int abc::x;
int abc::y;

int main(){

    abc obj1;
    // abc::print();
    abc obj2;
   
    return 0;

}