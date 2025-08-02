#include<iostream>
using namespace std;
class Animal{
    //state or properties

    private:
    int weight; 
    public:
int age;
string type;

//Default COnstructor
Animal(){
    this->weight  = 0;
    this->age = 0;
    this->type = " ";

    cout<<"Constructor Called "<<endl;
    
}


// Parametrised constructor
Animal(int age){
this->age = age;
cout<<"Parametrised Constructor "<<endl;

}

Animal(int age, int weight,string type){
    this->age = age;
    this->weight = weight;
    this->weight = weight;
    cout<<"parametrised Constructor 3"<<endl;
}

//copy constructor
Animal(Animal &obj){
    this->age = obj.age;
    this->weight = obj.weight;
    this->type = obj.type;
    cout<<"I am inside copy constructor "<<endl;
}


//behaviour
void eat(){
cout<<"Eating"<<endl;

}
void sleep(){
cout<<"Sleeping"<<endl;
}

int getWeight(){
    return weight;
}

void setWeight(int weight){
    this->weight=weight;
}

};


int main(){

    //object Creation 


    //static 
// Animal ramesh;
// ramesh.age =12;
// ramesh.type = "LION";
// cout<<"Age of ramesh is: "<<ramesh.age<<endl;
// cout<<"Type of ramesh is: "<<ramesh.type<<endl;


// ramesh.eat();
// ramesh.setWeight(101);
// cout<<"Weight : "<<ramesh.getWeight()<<endl;

    //Dynamic allocatio
// cout<<"Size of Empty Class is:"<<sizeof(Animal)<<endl;
// return 0;

//Dynamic Memory
// Animal* suresh = new Animal;

// (*suresh).age=15;
// (*suresh).type="billi";

// //alternate -Dynamic
// suresh->age =17;
// suresh->type = "baby";

// suresh->eat();
// suresh->sleep();

Animal a(10);
Animal* b  = new Animal(100,10,"Babbar");


Animal c=a;
// Animal d(b);
Animal animal1(c);
return 0;



}