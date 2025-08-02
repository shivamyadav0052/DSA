#include <iostream>
using namespace std;

int x = 2;// Global Variable

void fun(){
    int x=60;
    cout<<x<<endl;
    cout<< ::x<<endl;
}
int main()
{
   :: x = 4;// global x
    int x = 20;//local to main function
    cout << x << endl;//accessing Global With ::


  {
    int x=50;
    {
        int x=44;
        cout<<x<<endl;
    }
    cout<< x <<endl;
    cout<< ::x <<endl;
  }  
    return 0;
}