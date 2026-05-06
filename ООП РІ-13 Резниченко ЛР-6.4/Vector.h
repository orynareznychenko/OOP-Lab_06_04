#pragma once
#include <iostream>
#include <stdexcept>

using namespace std;

template <class T>
class vector {
private:
    T* v;
    int size;

public:
    vector(int newsize);
    vector(const vector<T>& x);
    ~vector();
    T& operator [] (int index);
    vector<T>& operator = (const vector<T>& x);

    friend T operator * (vector<T>& x, vector<T>& y) {
        if (x.size != y.size) {
            throw runtime_error("Sizes must be equal");
        }
        T result = T();
        for (int i = 0; i < x.size; i++) {
            result += x.v[i] * y.v[i];
        }
        return result;
    }

    friend vector<T> operator + (vector<T>& x, const T& num) {
        vector<T> z(x.size);
        for (int i = 0; i < x.size; i++) {
            z.v[i] = x.v[i] + num;
        }
        return z;
    }

    friend istream& operator >> (istream& is, vector<T>& x) {
        cout << "Input " << x.size << " elements:" << endl;
        for (int i = 0; i < x.size; i++) {
            cout << "[" << i << "]: ";
            is >> x.v[i];
        }
        return is;
    }

    friend ostream& operator << (ostream& os, vector<T>& x) {
        for (int i = 0; i < x.size; i++) {
            os << x.v[i] << ' ';
        }
        os << endl;
        return os;
    }
};