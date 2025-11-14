#include <iostream>
#include <vector>
using namespace std;

vector<int> addOne(vector<int> &v) {
    int carry = 1;
    
    for (int i = 0; i < v.size(); i++) {
        int sum = v[i] + carry;
        v[i] = sum % 10;
        carry = sum / 10;
        
        if (carry == 0) {
            break;
        }
    }
    
    if (carry > 0) {
        v.push_back(carry);
    }
    
    return v;
}

int main() {
    vector<int> v;
    int n, digit;
    
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> digit;
        v.push_back(digit);
    }
    
    vector<int> result = addOne(v);
    
    for (int i = result.size() - 1; i >= 0; i--) {
        cout << result[i];
    }
    
    return 0;
}
