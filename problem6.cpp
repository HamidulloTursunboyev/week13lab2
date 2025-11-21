#include <iostream>
using namespace std;

int maxValue(int* ptrs[], int size) {
    int maxVal = *ptrs[0];

    for (int i = 1; i < size; i++) {
        if (*ptrs[i] > maxVal) {
            maxVal = *ptrs[i];
        }
    }

    return maxVal;
}

int main() {
    int n;
    cin >> n;

    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }


    int* ptrs[n];
    for (int i = 0; i < n; i++) {
        ptrs[i] = &arr[i];
    }


    int result = maxValue(ptrs, n);

    cout << result;

    return 0;
}
