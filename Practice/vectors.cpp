#include <iostream> 
#include <vector>  
#include <algorithm> 
using namespace std; 

int main() {
    ios::sync_with_stdio(false); 
    cin.tie(nullptr); 

    int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10}; 
    int n = 10; 
    vector<int> v(10, 10); 

    for (int i = 0; i < n; i++) {
        cout << arr[i] << ' '; 
    }
    cout << '\n'; 

    for (int i = 0; i < v.size(); i++) {
        cout << v[i] << ' '; 
    }
    cout << '\n'; 

    for (vector<int>::iterator it = v.begin(); it != v.end(); it++) {
        cout << *it << ' '; 
    }
    cout << '\n'; 

    sort(arr, arr+n, greater<int>()); 
    sort(v.begin(), v.end()); 

    for (int i = 0; i < n; i++) {
        cout << arr[i] << ' '; 
    }
    cout << '\n'; 

    for (int item : v) {
        cout << item << ' '; 
    }
    cout << '\n'; 

    v[9] = -109; 

    for (int item : v) {
        cout << item << ' '; 
    }
    cout << '\n'; 

    v.push_back(190); 
    v.emplace_back(19000); 

    for (int item : v) {
        cout << item << ' '; 
    }
    cout << '\n'; 

    v.pop_back(); 

    for (int item : v) {
        cout << item << ' '; 
    }
    cout << '\n'; 

    cout << v.empty() << '\n'; 

    vector<int> p; 

    cout << p.empty() << '\n'; 

    return 0; 
}