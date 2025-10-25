#include <iostream>
using namespace std;

template<class T1, class T2>
class Numbers
{
    T1 a;
    T2 b;
public:
    Numbers();
    Numbers(T1 _a, T2 _b);
    void Init(T1 _a, T2 _b);
    void InitRandom();
    void Output();

    T1 getA() const { return a; }
    void setA(T1 _a) { a = _a; }
    T2 getB() const { return b; }
    void setB(T2 _b) { b = _b; }
};

template<class T1, class T2>
Numbers<T1, T2>::Numbers()
{
    a = 0;
    b = 0;
}

template<class T1, class T2>
Numbers<T1, T2>::Numbers(T1 _a, T2 _b)
{
    a = _a;
    b = _b;
}

template<class T1, class T2>
void Numbers<T1, T2>::Init(T1 _a, T2 _b)
{
    a = _a;
    b = _b;
}

template<class T1, class T2>
void Numbers<T1, T2>::InitRandom()
{
    a = rand() % 100;
    b = (rand() % 100) / 10.0;
}

template<class T1, class T2>
void Numbers<T1, T2>::Output()
{
    cout << a << "\t" << b << endl;
}

int main()
{
    Numbers<int, double> obj1(10, 2.5);
    obj1.Output();

    cout << "Getting a: " << obj1.getA() << endl;
    cout << "Getting b: " << obj1.getB() << endl;

    obj1.setA(20);
    obj1.setB(5.5);
    cout << "After setting new values: ";
    obj1.Output();
}