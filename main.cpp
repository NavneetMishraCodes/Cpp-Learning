#include <bits/stdc++.h>
using namespace std; 

// linked list node class 
class Node {
public: 
    int data; 
    Node * next; 

    Node (int data = 0, Node * next = nullptr) {
        this->data = data; 
        this->next = next; 
    }
}; 

void does_something(int a, int& b) {
    cout << "As I said does something: " << a + b << '\n'; 
    a = 10; 
    b = 13; 
    return; 
}

int main () {
    ios::sync_with_stdio(false); 
    cin.tie(nullptr); 

    vector<int> vec(5, 100); 
    for (vector<int>::iterator it = vec.begin(); it != vec.end(); it++) {
        cout << "Fucking " << *it << '\n'; 
    }
    cout << "All fucking printed" << '\n'; 

    int a = 120, b = 100; 
    does_something(a, b); 

    // lets see what it does 
    cout << a << '\n'; 
    cout << b << '\n'; 

    Node * head = new Node(); 
    Node * itr = nullptr; 
    bool flag = true; 

    for (vector<int>::iterator it = vec.begin(); it != vec.end(); it++) {
        if (flag) {
            itr = head; 
            itr->data = *it; 
            flag = false; 
            continue; 
        }
        Node * temp = new Node(*it); 
        itr->next = temp; 
        itr = temp; 
    }

    Node * ptr = head; 
    while (ptr != nullptr) {
        cout << ptr->data << ' '; 
        ptr = ptr->next; 
    }
    cout << '\n'; 

    return 0; 
}