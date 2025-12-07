#include<iostream>
using namespace std;
class appliance{
     public:
    appliance(){
        cout<< "appliance created\n";
    }
  virtual  ~appliance(){
        cout<<"appliance destroyed\n";
    }
};
class toaster: public appliance{
    public:
    toaster(){
        cout<< "toaster created\n";
    }
    ~toaster(){
        cout<<"toaster destroyed\n";
    }
  
};
class Oven : public appliance{
    public:
    Oven(){
        cout<< "oven created\n";
    }
    ~Oven(){
        cout<<"oven destroyed\n";
    }
   
};

int main(){
    appliance *obj=new Oven;
    delete obj;
}


// in c++ there is a table of pointer called V-table. 
// this table is present in every generation of class to implement dyanmic polymorphism.
// each table for each class conatains the pointers to the relavent function which should be called during dynamic dispatch 