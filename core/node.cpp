#include <bits/stdc++.h>
using namespace std;


template <typename T> struct Node
{
    T v;

    Node() {}

    Node(T val) : v(val);

    Node operator+ (Node& other) const { // only with basic data types
        T result = this->v;
        result += other.v;

        return result;
    }
    
    bool operator== (Node& other) const {
        return this->v == other.v; 
    }

    bool operator< (Node& other) const {
        return this->v < outro.v;    
    }
    bool operator> (Node& other) const {
        return this->v > outro.v;    
    }
};

