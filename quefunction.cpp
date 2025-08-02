#include<iostream>
using namespace std;

void printcounting(int n){
    for(int i=1; i<=n; i++)
    {
        cout<<i<<endl;
    }
}

void checkenenodd(int num){

    if(num%2==0){
        cout<<"even number"<<endl;
    }
    else{
        cout<<"odd number"<<endl;
    }
}
int main(){


    checkenenodd(11);
    // printcounting(10);
}