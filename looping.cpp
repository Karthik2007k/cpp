#include <iostream>
using namespace std;
int main() {
    cout<<"For Loop:";
    for(int i = 1; i <= 5; i++) {
        cout<< i << " ";
    }
    cout<<endl;

    cout<<"While Loop:";
    int j=1;
    while(j <= 5) {
        cout<<j<<" ";
        j++;
    }
    cout<<endl;

    cout<<"Do-While Loop:";
    int k = 6;
    do {
        cout<< k <<" ";
        k++;
    } while(k <= 5);
    cout<<endl;
    return 0;
}