// write a c++ program to demonstarte dynamic polymorphism and dynamic dispatch
#include <iostream>
using namespace std;
class appliance{
     public:
     virtual void start(){
        cout<<"Generic Appliances\n";
     }
};
class toaster: public appliance{
    public:
    void start(){
        cout<<" Toaster started\n";
    }
};
class Oven : public appliance{
    public:
    void start(){
        cout<<"  oven started";
    }
};

void runAppliance(appliance *ptr){
    ptr->start();
}
int main(){
    // appliance *T=new toaster;
    // appliance *O = new Oven;
    // runAppliance(T);
    // runAppliance(O);

    appliance *t[2]={new toaster,new Oven};  // another method to do tha same way
    for(int i=0; i<2; i++){
        t[i]->start();
    }
   
}