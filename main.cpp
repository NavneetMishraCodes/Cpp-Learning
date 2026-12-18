#include <bits/stdc++.h> 
using namespace std; 

int main () {
    ios::sync_with_stdio(false); 
    cin.tie(nullptr); 
    int i = 0; 
    gohere: 
        if (i <= 10) {
            cout << i++ << '\n'; 
            goto gohere; 
        } else {
            goto here; 
        }
    here:
        cout << "This is the end !!" << '\n'; 
    return 0; 
}