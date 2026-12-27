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

void same_checking(Node *head, Node *head2)
{
    Node *tmp = head, *tmp2 = head2;
    while (tmp != NULL)
    {
        if (tmp->val != tmp2->val)
        {
            cout << "NO";
            return;
        }
        tmp = tmp->next;
        tmp2 = tmp2->next;
    }

    cout << "YES";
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

int main()
{
    int val, val2, size = 0, size2 = 0;

    Node *head = NULL, *tail = NULL, *head2 = NULL, *tail2 = NULL;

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

    while (1)
    {
        cin >> val2;
        if (val2 == -1)
        {
            break;
        }
        else
        {
            insert_at_tail(val2, head2, tail2);
            size2++;
        }
    }

    if (size != size2)
    {
        cout << "NO";
        return 0;
    }

    same_checking(head, head2);

    return 0;
}
