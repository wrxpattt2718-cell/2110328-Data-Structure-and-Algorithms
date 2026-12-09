#include <vector>
#include <bits/stdc++.h>
using namespace std;

template <typename T>
vector<T> Union(const vector<T>& A, const vector<T>& B) {
    vector<T> v;
    v= A;
    set<T> first;
    for (auto &e : A) {
        first.insert(e);
    }

    for (auto &e : B) {
        if (first.find(e) == first.end()) {
            v.push_back(e);
        }
    }
    return v;
}

template <typename T>
vector<T> Intersect(const vector<T>& A, const vector<T>& B) {
    vector<T> v;
    
    set<T> second;
    for (auto &e : B) {
        second.insert(e);
    }

    for (auto &e : A) {
        if (second.find(e) != second.end()) {
            v.push_back(e);
        }
    }

    return v;
}
