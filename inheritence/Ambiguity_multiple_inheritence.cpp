// Ambiguity multiple inheritence

#include <iostream>
using namespace std;

// Using scope resolution operator just before the variable name is one of the two methods to resolve ambiguity caused
// this hybrid inheritence.

// This method is still not recommended because it is confusing to have two copies of each data member
// from the root class (grand parent class).

class A
{
public:
    int a;
};
class D : virtual public A
{
public:
    int d;
};
class C : virtual public A
{
public:
    int c;
};
class B : public D, public C
{
public:
    int b;
};
int main()
{
    B obj;
    // obj.D::a=20;
    // obj.C::a=30;
    // cout<<obj.D::a;
    // cout<<obj.C::a;

    // now class B have only one copy of A
    obj.a = 40;
    cout << obj.a;

    return 0;
}

// The second solution to this problem is inheriting the root class virtualy. This method ensures that the 
// lowest decendent will have a single copy of the root class.
