#include <iostream>
#include <string>
using namespace std;
// In c++ String is a special class that is created to make string handling easy. 
// the memory where the characters of the string is saved is a char* buffer which is dynamically allocated.
// To optimize the memory the size of this buffer is expanded on the basis of need.
// a c++ string whe initialized contains 15 memory locations at the beggining.
// If a bigger string is saved into this buffer the memory is reallocated to a bigger size.
int main(){
// Declareation and initialization 
    //   string s;
    //   s.reserve(100);
    //   cout<<s.capacity();  // by default we get 15

    string s= "apple";
    cout<<s.length()<<"\n";   // we can use size() also.
     string s1=(s);
     cout<<s<<"\n";
     string s2 (10,'a');
     cout<<s2<<"\n";

     // user input
    //  cin>>s;
    //  cout<<s;

     // compare two strings
     s1="Hello";
     s2="hell";
    //  if(s1>s2){
    //     cout<<"true";
    //  }
    //  else{
    //     cout<<"false";
    //  }
    cout<<s2.compare(s1);

    cout<<'H'-'h'<<"\n";
    cout<<'h'-'H'<<"\n";

    cout<<s1.find("H");     // find  first index number of the character
     cout<<s1.find_last_of("l")<<"\n";  // find last index number of that char.

     s1="mathematics";
     if(s1.find("ma")!= string::npos){

        cout<<"found\n";
     }
     else{
        cout<<"not found\n";
     }

     cout<<string::npos;



    return 0;
}