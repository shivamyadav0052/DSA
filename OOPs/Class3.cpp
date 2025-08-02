#include<iostream>
using namespace std;

// class Animal{

//     public:
//     Animal(){
//         cout<<"i am inside animal constructor"<<endl;
//     }
//    void speak(){

//         cout<<"Speaking"<<endl;
//     } 
// };
// class Dog:public Animal {
//     public:
//       Dog(){
//         cout<<"i am inside Dog constructor"<<endl;
//     }
//     // override
//     void speak(){
//         cout<<"Barking"<<endl;
//     }
// };





int main(){


    int row=5;
    int col=3;
    int** arr = new int*[5];

    for(int i=0; i<row;i++){
        arr[i]=new int [col];
    }

    for(int i=0; i<row;i++){
        for(int j=0; j<col; j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    // Dog a;
    // a.speak();

// Animal*a=new Animal();
// a->speak();

// Dog*a =new Dog();
// a->speak();

//upcasting
// Animal*a =new Dog();
// a->speak();

// // downcasting
// Dog*b = (Dog* )new Animal();
// b->speak();


// Dog*a =(Dog*) new Animal();

return 0;






}