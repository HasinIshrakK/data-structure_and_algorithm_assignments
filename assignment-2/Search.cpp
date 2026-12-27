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

void input_taking_and_more()
{
    int val, x, idx = 0;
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
        }
    }

    cin >> x;

    Node *tmp = head;
    while (tmp != NULL)
    {
        if (tmp->val == x)
        {
            cout << idx << endl;
            return;
        }
        tmp = tmp->next;
        idx++;
    }

    cout << -1 << endl;
}

int main()
{
    int t;
    cin >> t;

    for (int i = 0; i < t; i++)
    {
        input_taking_and_more();
    }

    return 0;
}
