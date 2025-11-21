#include <iostream>
using namespace std;

int isEven(int x) {
    return (x % 2 == 0) ? 1 : 0;
}

int main() {
    int n;
    cin >> n;

    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int (*funcs[1])(int) = { isEven };

    int count = 0;
    
    for (int i = 0; i < n; i++) {
        if (funcs[0](arr[i]) == 1) {
            count++;
        }
    }

    cout << count;

    return 0;
}
