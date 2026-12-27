#include <bits/stdc++.h>

using namespace std;

class Node
{
public:
    int v;
    Node *next;

    Node(int v)
    {
        this->v = v;
        this->next = NULL;
    }
};

void list_printing(Node *head)
{
    Node *tmp = head;
    while (tmp != NULL)
    {
        cout << tmp->v << " ";
        tmp = tmp->next;
    }

    cout << endl;
}

void insert_at_head(int v, Node *&head)
{
    Node *newNode = new Node(v);
    newNode->next = head;
    head = newNode;
}

void insert_at_tail(int v, Node *&head, Node *&tail)
{
    Node *newNode = new Node(v);
    if (head == NULL)
    {
        head = newNode;
        tail = newNode;
        return;
    }
    tail->next = newNode;
    tail = newNode;
}

void delete_from_any_index(int idx, Node *&head, Node *&tail)
{
    Node *tmp = head, *deleteNode;
    for (int i = 0; i < idx - 1; i++)
    {
        tmp = tmp->next;
    }

    deleteNode = tmp->next;
    tmp->next = deleteNode->next;
    delete deleteNode;
}

void delete_at_head(Node *&head, Node *&tail)
{
    Node *deleteNode = head;
    head = head->next;
    delete deleteNode;
}

void delete_at_tail(int idx, Node *&head, Node *&tail)
{
    Node *tmp = head, *deleteNode;
    for (int i = 0; i < idx - 1; i++)
    {
        tmp = tmp->next;
    }

    deleteNode = tmp->next;
    tmp->next = deleteNode->next;
    delete deleteNode;
    tail = tmp;
}

int main()
{
    int q, size = 0;
    cin >> q;

    Node *head = NULL, *tail = NULL;
    for (int i = 0; i < q; i++)
    {
        int x, v;
        cin >> x >> v;
        if (x == 0 && i != 0)
        {
            insert_at_head(v, head);
            size++;
        }
        else if (x == 1 || x == 0)
        {
            insert_at_tail(v, head, tail);
            size++;
        }
        else
        {
            if (size == 0 || size <= v || v < 0)
            {
            }
            else if (v == 0)
            {
                delete_at_head(head, tail);
                size--;
            }
            else if (v == size - 1)
            {
                delete_at_tail(size - 1, head, tail);
                size--;
            }
            else
            {
                delete_from_any_index(v, head, tail);
                size--;
            }
        }
        list_printing(head);
    }

    return 0;
}
