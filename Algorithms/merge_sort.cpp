#include <bits/stdc++.h> 
using namespace std; 

void merge_sort(int low, int high, vector<int>& v) {

    if (low >= high) {
        return; 
    }

    int mid = (low + high) / 2; 

    merge_sort(low, mid, v); 
    merge_sort(mid+1, high, v); 

    vector<int> temp; 
    int i = low; 
    int j = mid+1; 

    while (i <= mid && j <= high) {
        if (v[i] > v[j]) {
            temp.push_back(v[j++]); 
        } else {
            temp.push_back(v[i++]); 
        }
    }

    while (i <= mid) {
        temp.push_back(v[i++]); 
    }

    while (j <= high) {
        temp.push_back(v[j++]); 
    }

    vector<int>::iterator it = temp.begin(); 
    for (int k = low; k <= high; k++) {
        v[k] = *it; 
        it++; 
    }

    return; 
}

int main () {
    ios::sync_with_stdio(false); 
    cin.tie(nullptr); 

    vector<int> v = {12, 34, 2, 56, 78, 66, 10, 4, 45}; 
    
    for (vector<int>::iterator it = v.begin(); it != v.end(); it++) {
        cout << *it << ' '; 
    }
    cout << '\n'; 

    merge_sort(0, v.size()-1, v); 


    for (vector<int>::iterator it = v.begin(); it != v.end(); it++) {
        cout << *it << ' '; 
    }
    cout << '\n'; 

    return 0; 
}
