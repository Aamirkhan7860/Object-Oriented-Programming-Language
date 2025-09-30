#include <iostream>
using namespace std;

class MyVector {
    int size;
    float arr[100];

public:
    void create(int n) {
        size = n;
        for (int i = 0; i < size; i++) {
            arr[i] = 0;  // initialize with 0
        }
    }

    void modify(int idx, float val) {
        if (idx >= 0 && idx < size)
            arr[idx] = val;
        else
            cout << "Index out of range!" << endl;
    }

    void scalar(float s) {
        for (int i = 0; i < size; i++) {
            arr[i] = s * arr[i];
        }
    }

    void display() {
        cout << "(";
        for (int i = 0; i < size; i++) {
            cout << arr[i];                                                                                                                                                                                          
            if (i != size - 1) {
                cout << ", ";
            }
        }
        cout << ")" << endl;
    }
};

int main() {
    MyVector v;

    int n;
    cout << "Enter size of vector: ";
    cin >> n;

    v.create(n);

    cout << "Enter " << n << " elements:" << endl;
    for (int i = 0; i < n; i++) {
        float val;
        cin >> val;
        v.modify(i, val);
    }

    cout << "Original Vector: ";
    v.display();

    cout << "Enter scalar value to multiply: ";
    float s;
    cin >> s;
    v.scalar(s);

    cout << "After scalar multiplication: ";
    v.display();

    return 0;
}
