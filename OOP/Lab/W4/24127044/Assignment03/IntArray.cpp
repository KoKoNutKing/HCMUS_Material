#include <iostream>

#include "IntArray.h"

using namespace std;

IntArray::IntArray() {
    m_arr = nullptr;
    m_size = 0;
}

IntArray::IntArray(int s) {
    m_arr = new int [s];
    m_size = s;
}

IntArray::IntArray(int * arr, int s) {
    m_arr = new int [s];
    m_size = s;

    for (int i = 0; i < s; i++) {
        m_arr[i] = arr[i];
    }
}

istream& operator>>(istream &is, IntArray &a) {
    delete [] a.m_arr;
    is >> a.m_size;
    a.m_arr = new int[a.m_size];
    for (int i = 0; i < a.m_size; ++i) {
        is >> a.m_arr[i];
    }

    return is;
}

ostream& operator<<(ostream &os, IntArray &a) {
    for (int i = 0; i < a.m_size; ++i) {
        os << a.m_arr[i] << " ";
    }
    return os << "\n";
}

int& IntArray::operator[](int index) {
    return m_arr[index];
}

IntArray::operator int() {
    return m_size;
}

int IntArray::getSize() {
    return m_size;
}

void IntArray::setSize(int s) {
    int *n_arr = new int[s];
    for (int i = 0; i < (s < m_size ? s : m_size); ++i) {
        n_arr[i] = m_arr[i];
    }

    for (int i = m_size; i < s; ++i) {
        n_arr[i] = 0;
    }

    delete []m_arr;
    m_arr = n_arr;
    m_size = s;
}

int IntArray::getElement(int index) {
    return m_arr[index];
}

void IntArray::setElement(int index, int value) {
    m_arr[index] = value;
}

int IntArray::find(int value) {
    for (int i = 0; i < m_size; ++i) {
        if (m_arr[i] == value) {
            return i;
        }
    }
    return -1;
}

void IntArray::sort(bool (*cmp)(int, int)) {
    for (int i = 0; i < m_size - 1; ++i) {
        for (int j = 0; j < m_size - i - 1; ++j) {
            if (!cmp(m_arr[j], m_arr[j + 1])) {
                int temp = m_arr[j];
                m_arr[j] = m_arr[j + 1];
                m_arr[j + 1] = temp;
            }
        }
    }
}
