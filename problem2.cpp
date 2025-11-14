#include <iostream>
using namespace std;

int evenCount(const int* a, int size) {
    int count = 0;
    const int* ptr = a;
    
    for (int i = 0; i < size; i++) {
        if (*ptr % 2 == 0) {
            count++;
        }
        ptr++;
    }
    
    return count;
}

int main() {
    int size;
    cin >> size;
    
    int arr[size];
    int* ptr = arr;

    for (int i = 0; i < size; i++) {
        cin >> *ptr;
        ptr++;
    }
    
    cout << evenCount(arr, size) << endl;
    
    return 0;
}