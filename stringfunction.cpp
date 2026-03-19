#include <iostream>
#include <string>
using namespace std;
int main() {
    string s1 ="Hello";
    string s2 ="World";

    cout<<"s1:"<<s1<<endl;
    cout<<"s2:"<<s2<<endl;

    cout<<"Length of s1: " << s1.length() << endl;
    cout<<"Concatenation: " << s1 + s2 << endl;

    cout<<"Compare s1 and s2: " << s1.compare(s2) << endl;

    cout<<"s1 substring (0,3): " << s1.substr(0,3) << endl;

    s1.replace(0,2,"Hi"); 
    cout<<"After replace: "<<s1<<endl;

    s1.clear();
    cout<<"After clear, s1 length: "<<s1.length() << endl;
    return 0;
}