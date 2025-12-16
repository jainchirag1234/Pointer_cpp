#include <iostream>
#include <string>
#include <stdexcept>
#include <vector>
using namespace std;

// Template class for Stack
template <class T>
class Stack
{
private:
    vector<T> elems;

public:
    void push(T const &);
    void pop();
    T top() const;
    bool empty() const
    {
        return elems.empty();
    }
};

// Push element onto the stack
template <class T>
void Stack<T>::push(T const &elem)
{
    elems.push_back(elem);
}

// Pop element from the stack
template <class T>
void Stack<T>::pop()
{
    if (elems.empty())
    {
        throw out_of_range("Stack<>::pop(): empty stack");
    }
    elems.pop_back();
}

// Return top element
template <class T>
T Stack<T>::top() const
{
    if (elems.empty())
    {
        throw out_of_range("Stack<>::top(): empty stack");
    }
    return elems.back();
}

// Main function to test the stack
int main()
{
    try
    {
        Stack<int> intStack;
        Stack<string> stringStack;

        intStack.push(7);
        cout << "Top of intStack: " << intStack.top() << endl;

        stringStack.push("hello");
        cout << "Top of stringStack: " << stringStack.top() << endl;

        stringStack.pop();   // okay
        stringStack.pop();   // will throw exception: popping empty stack
    }
    catch (exception const &ex)
    {
        cerr << "Exception: " << ex.what() << endl;
        return -1;
    }

    return 0;
}
