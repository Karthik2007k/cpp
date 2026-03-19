#include <iostream>
using namespace std;
int main() {
    cout<<"Multiplication Table 1-3:"<<endl;
    for(int i = 1; i <= 3; i++) {
        for(int j = 1; j <= 3; j++) {
            cout<<i*j<<" ";
        }
        cout<<endl;
    }

    cout<<"Reverse numbers 5-1:";
    for(int i = 5; i >= 1; i--)
        cout<<i<<" ";
    cout<< endl;

    
    cout<<"Pattern Printing:"<<endl;
    for(int i = 1; i <= 5; i++) {
        for(int j = 1; j <= i; j++)
            cout<< "*";
        cout<< endl;
    }
    return 0;
}