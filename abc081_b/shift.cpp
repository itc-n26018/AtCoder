#include <iostream>

using namespace std;

int main() {
    int N;
    cin >> N;
    
    int bit_or = 0;
    for (int i = 0; i < N; ++i) {
        int a;
        cin >> a;
        bit_or |= a;
    }
    
    cout << __builtin_ctz(bit_or) << endl;
    
    return 0;
}