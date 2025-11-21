#include <iostream>
using namespace std;

int* appendValue(int arr[], int n, int val) {
    int* newArr = new int[n + 1];

    for (int i = 0; i < n; i++) {
        newArr[i] = arr[i];
    }

    newArr[n] = val;

    return newArr;
}

int main() {
    int n;
    cin >> n;

    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int val;
    cin >> val;


    int* newArr = appendValue(arr, n, val);

    for (int i = 0; i < n + 1; i++) {
        cout << newArr[i] << " ";
    }

    return 0;
}

