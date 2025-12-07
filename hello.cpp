#include <iostream>
using namespace std;
int x;
int main(){
    int x=25;
    int *p=&x;
    // allocation
    int *p1=new int;
    //deallocation
    delete p1;
    cout<<*p1;
    cout<<"end";
    scanf("%d",x);  
}