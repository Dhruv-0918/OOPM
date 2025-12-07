#include<iostream>
using namespace std;
class Animal{
    public:
   virtual void makeSound(){
        cout<<"animal sound\n";
    }

};
class Dog:public Animal{
    public:
 virtual void makeSound(){
        cout<<"bark\n";
        }
};
int main(){

    Animal a;
    Dog d;
    Dog *pD=new Dog;   // <----- Dynamic Object
    pD-> makeSound();
    Animal *pa=new Animal;
    pa-> makeSound();

    Animal *pc=new Dog;
    pa->makeSound();


    return 0;
}