#include<iostream>

using namespace std;

class Node
{
public:
	int data;
	Node* next;
    Node(int data)
    {
        this->data = data;
        next = NULL;
    }
};

class LinkedList
{
	Node* head;
public:
	LinkedList()
	{
		head = nullptr;
	}
    void insert(int data)
    {
        Node* newNode = new Node(data);  // Create a new node with the given data

        if (head == NULL)
        {
            head = newNode;
            return;
        }

        Node* current = head;
        while (current->next != NULL)
        {
            current = current->next;
        }

        current->next = newNode;
    }
    Node* getHead()
    {
        return head;
    }
    void print()
    {
        Node* current = head;
        while (current != NULL)
        {
            cout << current->data<< "->";
            current = current->next;
        }
        cout << endl;
    }
    void reverse(Node* head)
    {
        Node* current = head;
        if (current == NULL)
        {
            return;
        }
        else
        {
            reverse(current->next);
            cout << current->data << "->";
        }
        
    }
    void deLete(int data)
    {
        Node* current = head;
        Node* prev = nullptr;

        if (current == NULL)
        {
            cout << "List is empty" << endl;
            return;
        }

        
        if (current->data == data)
        {
            head = current->next;
            delete current;
            return;
        }


        while (current != NULL && current->data != data)
        {
            prev = current;
            current = current->next;
        }

        if (current == NULL)
        {
            cout << "Your value was not found :/" << endl;
            return;
        }


        if (current->next == NULL)
        {
            prev->next = NULL;
        }
        else
        {

            prev->next = current->next;
        }


        delete current;
    }

};
int main()
{
    LinkedList list;
    list.insert(1);
    list.insert(2);
    list.insert(3);
    list.insert(4);
    list.insert(5);
    list.insert(6);
    list.insert(7);
    list.insert(8);
    list.print();
    cout << endl;
    list.reverse(list.getHead());
    cout << endl;
    list.deLete(4);
    
    list.print();
    return 0;
}