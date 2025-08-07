#include "Stack.h"
#include <iostream>

template <typename T>
Stack<T>::Stack()
{
    front = nullptr;
}

template <typename T>
Stack<T>::~Stack()
{
    while (!empty())
    {
        pop();
    }
}

template <typename T>
void Stack<T>::push(const T &val)
{
    Node<T>* newNode = new Node<T>(val, front);
    front = newNode;
}

template <typename T>
void Stack<T>::pop()
{
    if (empty())
        throw std:: string("Stack is empty, cannot remove");

    Node<T>* temp = front;
    front = front->next;
    delete temp;
}
template <typename T>
const T &Stack<T>::top() const
{
    if (empty())
    {
        throw std::string("Empty stack");
    }
    else
    {
        return front->data;
    }
}
template <typename T>
bool Stack<T>::empty() const
{
    return (front == nullptr);
}

template <typename T>
void Stack<T>::print() const
{
    Node<T> *cur = front;
    std::cout << '[';
    while (cur != nullptr)
    {
        std::cout << cur->data;
        if (cur->next != nullptr)
            std::cout << ", ";
        cur = cur->next;
    }
    std::cout << "]\n";
}
