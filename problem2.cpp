#include <iostream>
using namespace std;
bool greaterThan10(int x) {
return x>10;
}

int main() {
    int a;
    cout << "Enter whatever you waaant: ";
    cin >> a;
    int arr[a];
    for (int i = 0; i < a; i++) {
        cin >> arr[i];
    }

    bool (*ptr)(int);
    ptr=greaterThan10;

    int count=0;

    for(int i=0;i<a;i++) {
        if(ptr(arr[i])) count++;
    }
    cout<<count;
    return 0;
}