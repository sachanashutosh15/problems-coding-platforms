#include <iostream>
#include <vector>
using namespace std;

struct ListNode
{
  int val;
  ListNode *next;
  ListNode() : val(0), next(nullptr) {}
  ListNode(int x) : val(x), next(nullptr) {}
  ListNode(int x, ListNode *next) : val(x), next(next) {}
};

ListNode *createList(vector<int> arr)
{
  ListNode *holder = new ListNode();
  ListNode *curr = holder;
  for (int i = 0; i < arr.size(); i++)
  {
    curr->next = new ListNode(arr[i]);
    curr = curr->next;
  }
  ListNode *res = holder->next;
  holder->next = nullptr;
  delete holder;
  return res;
}

void printList(ListNode *head)
{
  ListNode *curr = head;
  while (curr)
  {
    cout << curr->val << "->";
    curr = curr->next;
  }
  cout << "nullptr\n";
}

void destroyList(ListNode *head)
{
  ListNode *curr = head;
  while (curr)
  {
    ListNode *to_delete = curr;
    curr = curr->next;
    to_delete->next = nullptr;
    delete to_delete;
  }
}

void bubbleSort(ListNode *&head)
{
  ListNode *holder = new ListNode(0, head);
  bool swapped = true;
  ListNode *curr = holder->next;
  ListNode *currPrev = holder;
  while (swapped)
  {
    swapped = false;
    curr = holder->next;
    currPrev = holder;
    while (curr && curr->next)
    {
      if (curr->val > curr->next->val)
      {
        currPrev->next = curr->next;
        ListNode *tmp = curr->next;
        curr->next = curr->next->next;
        tmp->next = curr;
        currPrev = currPrev->next;
        swapped = true;
      }
      else
      {
        currPrev = curr;
        curr = curr->next;
      }
    }
  }
  head = holder->next;
  holder->next = nullptr;
  delete holder;
}

int main()
{
  vector<int> arr = {3, 5, 0, 1, 2, 4};
  ListNode *ll = createList(arr);
  printList(ll);
  bubbleSort(ll);
  printList(ll);
  destroyList(ll);
}