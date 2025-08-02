#include <iostream>
using namespace std;
int main(){

    float a,b;
    cout<<"enterb two numbers:";
    cin>>a>>b;
    int op;
    cout<<"what operation you want to do?";
    cin>>op;
    float ans=0;
    // if(op==0){
    //     ans=a+b;

    // }
    // else if(op==1){
    //     ans=a-b;
    // }
    // else{
    //     cout<<"invalid";
    // }
    switch(op){
        case 0:
        cout<<"add case"<<endl;
        ans = a+b;
        break;
        case 1:
        cout<<"sub case"<<endl;
        ans = a-b;
          break;

        case 2:
        cout<<"mul"<<endl;
        ans=a*b;
          break;

        case 3:
        cout<<"divide"<<endl;
        ans=a/b;

          break;
        default:
        cout<<"Inbvalid operation"<<endl;
        return 0;

    }
    cout<<"your answer is:"<<ans<<endl;
    return 0;
}