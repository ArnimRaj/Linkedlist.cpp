#include <iostream>
using namespace std;
class Node
{
public:
    int value;
    Node *next;
    Node(int value)
    {
        this->value = value;
        next = NULL;
    }
};
class MyLinkedList
{
private:
    Node *head;
    Node *tail;
    int length;

public:
    MyLinkedList()
    {
        head = tail = NULL;
        length = 0;
    }
    void display()
    {
        Node *temp = head;
        while (temp != NULL)
        {
            cout << temp->value << " ";
            temp = temp->next;
        }
        cout << endl;
    }
    void insertathead(int val)
    {
        Node *n = new Node(val);
        if (length == 0)
        {
            head = tail = n;
            length++;
        }
        else
        {
            n->next = head;
            head = n;
            length++;
        }
    }
    void insert(int idx, int value)
    {
        if (idx < 0 || idx > length)
        {
            cout << "Invalid index";
            return;
        }
        if (idx == 0)
        {
            insertathead(value);
            return;
        }
        if (idx == length)
        {
            insertattail(value);
            return;
        }
        Node *n = new Node(value);
        Node *temp = head;
        for (int i = 1; i <= idx - 1; i++)
        {
            temp = temp->next;
        }
        n->next = temp->next;
        temp->next = n;
        length++;
    }
    int get(int idx)
    {
        if (idx < 0 || idx >= length)
        {
            cout << "Invalid index";
            return -1;
        }
        Node *temp = head;
        for (int i = 0; i < idx; i++)
        {
            temp = temp->next;
        }
        return temp->value;
    }
    void remove(int idx)
    {
        if (idx < 0 || idx >= length)
        {
            cout << "invalid index";
            return;
        }
        if (idx == 0)
        {
            deleteathead();
            return;
        }
        Node *temp = head;
        for (int i = 1; i <= idx - 1; i++)
        {
            temp = temp->next;
        }
        Node *tobedeleted = temp->next;
        temp->next = temp->next->next;
        if (idx == length - 1)
        {
            tail = temp;
        }
        delete tobedeleted;
        length--;
    }
    int size()
    {
        return length;
    }
    void insertattail(int val)
    {
        Node *n = new Node(val);
        if (length == 0)
        {
            head = tail = n;
            length++;
        }
        else
        {
            tail->next = n;
            tail = n;
            length++;
        }
    }

    void deleteathead()
    {
        if (length == 0)
        {
            cout << "linked list is empty";
            return;
        }
        Node *tobedelete = head;
        head = head->next;
        length--;

        delete tobedelete;
    }
};
int main()
{
    MyLinkedList a;
    a.insertattail(14);
    a.insertattail(15);
    a.insertattail(16);
    a.display();
    a.insertathead(10);
    cout << a.size() << endl;
    a.display();
    a.deleteathead();
    a.display();
}
