#include "Vector.h"

template <class T>
vector<T>::vector(int newsize) {
    size = newsize;
    v = new T[size];
    for (int i = 0; i < size; i++) {
        v[i] = T();
    }
}

template <class T>
vector<T>::vector(const vector<T>& x) {
    size = x.size;
    v = new T[size];
    for (int i = 0; i < size; i++) {
        v[i] = x.v[i];
    }
}

template <class T>
vector<T>::~vector() {
    delete[] v;
}

template <class T>
T& vector<T>::operator [] (int index) {
    if (index < 0 || index >= size) {
        throw runtime_error("Index out of range");
    }
    return v[index];
}

template <class T>
vector<T>& vector<T>::operator = (const vector<T>& x) {
    if (this != &x) {
        delete[] v;
        size = x.size;
        v = new T[size];
        for (int i = 0; i < size; i++) {
            v[i] = x.v[i];
        }
    }
    return *this;
}

template class vector<int>;
template class vector<double>;