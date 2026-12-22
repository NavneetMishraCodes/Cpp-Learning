#include <bits/stdc++.h> 
using namespace std; 

template <class T>
class LinearArray {
private: 
    int n; // current size
    int capacity; // max size
    T * arr; // the real array 
public: 
    LinearArray(int size) {
        this->n = 0; 
        this->capacity = size; 
        arr = new T[size]; 
        return arr;  
    }

    ~LinearArray() {
        delete[] arr; 
    }

    void PrintArray() {
        for (int i = 0; i < n; i++) {
            cout << this->arr[i] << ' '; 
        }
        cout << '\n'; 
        return; 
    }

}; 

int main () {
    ios::sync_with_stdio(false); 
    cin.tie(nullptr); 

    cout << "Today, Lets do some arrays \n"; 

    return 0; 
}
