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

void deleting(int idx, Node *&head, Node *&tail)
{
    Node *tmp = head;
    for (int i = 1; i < idx; i++)
    {
        cout << idx << endl;
        cout << "from u:" << tmp->val << " " << (tmp->next)->val << endl;
        tmp = tmp->next;
        cout << "from b:" << tmp->val << " " << (tmp->next)->val << endl;
    }

    Node *deleteNode = tmp->next;
    tmp->next = deleteNode->next;
    // delete deleteNode;

    cout << "val" << endl;
}

void pr(int i)
{
    cout << i << endl;
}

int main()
{
    Node *head = NULL;
    Node *tail = NULL;
    int val;
    int a[1001] = {0};

    while (1)
    {
        cin >> val;
        if (val == -1)
        {
            break;
        }
        if (a[val])
        {
            continue;
        }
        a[val]++;
        insert_at_tail(val, head, tail);
    }

    Node *tmp = head;
    int i = 0;
    while (tmp != NULL)
    {
        int idx = i + 1;
        Node *tmp2 = tmp->next;
        while (tmp2 != NULL)
        {

            // cout << tmp->val << " " << tmp2->val << " " << i << endl;
            if (tmp->val == tmp2->val)
            {
                cout << tmp->val << " " << tmp2->val << " " << idx << endl;
                // deleting(idx + 1, head, tail);

                // a[idx]++;

                // cout << tmp->val << " " << tmp2->val << " " << i << endl;
                // pr(i);
            }
            // if (i == 2)
            // {
            //     break;
            // }

            tmp2 = tmp2->next;
            idx++;
        }
        tmp = tmp->next;
        i++;
    }

    for (int i = 0; i < 1001; i++)
    {
        if (a[i])
        {
            // deleting(i, head, tail);
        }
    }

    list_printing(head);

    return 0;
}