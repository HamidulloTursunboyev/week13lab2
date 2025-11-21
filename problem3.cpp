#include  <iostream>
using namespace std;

int* getEvenNumbers(int arr[], int n) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0)
            count++;
    }

    int* evenArr= new int[count];

    int idx = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            evenArr[idx] = arr[i];
            idx++;
        }
    }
    return evenArr;
}

    int main() {
        int n;
        cin>>n;

        int arr[n];
        for (int i = 0; i < n; i++) {
            cin>>arr[i];
        }

        int* evenArr= getEvenNumbers(arr, n);
        int count = 0;
        for (int i = 0; i < n; i++)
            if (arr[i] % 2 == 0)
                count++;
    for (int i = 0; i < count; i++)
        cout<<evenArr[i]<<" ";

    return 0;
}

