#include <iostream>
#include <vector>
#include <iomanip> // optional, if you want formatting

using namespace std;

class FloatVector 
{
    vector<float> data;

public:
    // (a) Create the vector: size and optionally initial values from input
    void create(int n) 
    {
        data.resize(n);
        cout << "Enter " << n << " float values:\n";
        for (int i = 0; i < n; ++i) 
        {
            cin >> data[i];
        }
    }

    // (b) Modify the value of a given element (0-based index)
    bool setElement(int idx, float value) 
    {
        if (idx < 0 || idx >= (int)data.size()) 
        {
            cerr << "Index out of range.\n";
            return false;
        }
        data[idx] = value;
        return true;
    }

    // (c) Multiply by a scalar value
    void multiplyByScalar(float scalar)
     {
        for (float &x : data)
         {
            x *= scalar;
        }
    }

    // (d) Display the vector in form (a, b, c, ...)
    void display() const
     {
        cout << "(";
        for (size_t i = 0; i < data.size(); ++i) 
        {
            cout << data[i];
            if (i + 1 < data.size()) cout << ", ";
        }
        cout << ")" << endl;
    }

    // Optional: size accessor
    int size() const { return data.size(); }
};

int main() {
    FloatVector v;

    int n;
    cout << "Size of vector: ";
    cin >> n;
    v.create(n);

    cout << "Original vector: ";
    v.display();

    // Modify an element
    int idx;
    float newVal;
    cout << "Enter index to modify (0-based) and new value: ";
    cin >> idx >> newVal;
    if (v.setElement(idx, newVal)) {
        cout << "After modification: ";
        v.display();
    }

    // Multiply by scalar
    float scalar;
    cout << "Enter scalar to multiply by: ";
    cin >> scalar;
    v.multiplyByScalar(scalar);
    cout << "After scaling: ";
    v.display();

    return 0;
}
