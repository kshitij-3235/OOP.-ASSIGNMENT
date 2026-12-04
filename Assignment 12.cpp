#include <iostream>
#include <string>
using namespace std;

template <class T>
class Data
{
    T value;

public:
    void setData(T v)
    {
        value = v;
    }

    void display()
    {
        cout << "Value: " << value << endl;
    }
};

int main()
{
    Data<int> d1;
    d1.setData(100);
    d1.display();

    Data<float> d2;
    d2.setData(10.5);
    d2.display();

    Data<string> d3;
    d3.setData("Hello");
    d3.display();

    return 0;
}
