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

ListNode *createLinkedList(vector<int> arr)
{
  ListNode *holder = new ListNode(0);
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

void split(ListNode *head, ListNode *&firstHalfRef, ListNode *&secondHalfRef)
{
  ListNode *slow = head;
  ListNode *fast = head;
  while (fast && fast->next && fast->next->next)
  {
    slow = slow->next;
    fast = fast->next->next;
  }
  firstHalfRef = head;
  secondHalfRef = slow->next;
  cout << "First Half: " << firstHalfRef->val << '\n';
  cout << "Second Half: " << secondHalfRef->val << '\n';
  slow->next = nullptr;
}

ListNode *sortedMerge(ListNode *&a, ListNode *&b)
{
  if (!a)
    return b;
  else if (!b)
    return a;
  ListNode *holder = new ListNode();
  ListNode *curr = holder;
  while (a && b)
  {
    if (a->val < b->val)
    {
      curr->next = a;
      a = a->next;
    }
    else
    {
      curr->next = b;
      b = b->next;
    }
    curr = curr->next;
  }
  curr->next = a ? a : b;
  ListNode *res = holder->next;
  holder->next = nullptr;
  delete holder;
  return res;
}

void mergeSort(ListNode *&head)
{
  if (!head || !head->next)
  {
    cout << "returning\n";
    return;
  }
  ListNode *a;
  ListNode *b;
  split(head, a, b);
  mergeSort(a);
  mergeSort(b);
  head = sortedMerge(a, b);
}

int main()
{
  vector<int> arr = {5, 3, 4, 2, 1};
  ListNode *ll = createLinkedList(arr);
  printList(ll);
  mergeSort(ll);
  printList(ll);
}