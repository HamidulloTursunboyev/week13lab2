#include <iostream>
using namespace std;
int add(int a , int b) {
    return a + b;
}
int main() {
    int x,y;
    cin>>x>>y;
    int (*ptr)(int,int);
    ptr=&add;
    int result = ptr(x,y);
    cout<<result<<endl;
    return 0;
}