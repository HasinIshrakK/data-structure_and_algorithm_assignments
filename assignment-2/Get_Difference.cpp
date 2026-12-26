#include <bits/stdc++.h>

using namespace std;

class Node
{
public:
    int val;
    Node *next;

    Node(int val)
    {
        this->val = val;
        this->next = NULL;
    }
};

void list_printing(Node *head)
{
    Node *tmp = head;
    while (tmp != NULL)
    {
        cout << tmp->val << " ";
        tmp = tmp->next;
    }

    cout << endl;
}

void insert_at_tail(int val, Node *&head, Node *&tail)
{
    Node *newNode = new Node(val);
    if (head == NULL)
    {
        head = newNode;
        tail = newNode;
        return;
    }
    tail->next = newNode;
    tail = newNode;
}

void max_min_diff(int size, Node *head)
{
    int mn = INT_MAX, mx = INT_MIN;

    Node *tmp = head;
    while (tmp != NULL)
    {

        if (mn >= tmp->val)
        {
            mn = tmp->val;
        }
        if (mx <= tmp->val)
        {
            mx = tmp->val;
        }
        tmp = tmp->next;
    }

    cout << mx - mn;
}

int main()
{
    int val, size = 0;
    Node *head = NULL;
    Node *tail = NULL;

    while (1)
    {
        cin >> val;
        if (val == -1)
        {
            break;
        }
        else
        {
            insert_at_tail(val, head, tail);
            size++;
        }
    }

    max_min_diff(size, head);

    // list_printing(head);

    return 0;
}
