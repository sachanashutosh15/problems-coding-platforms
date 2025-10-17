#include <iostream>
#include <vector>
using namespace std;

struct Node
{
	int val;
	Node *next;
	Node(int num) : val(num), next(nullptr) {}
};

void printLL(Node *ll)
{
	Node *curr = ll;
	while (curr)
	{
		cout << curr->val << "->";
		curr = curr->next;
	}
	cout << "null" << endl;
}

Node *swap(Node *p1, Node *p2)
{
	cout << p1 << " " << p2 << endl;
	Node *tmp = p2->next;
	p2->next = p1;
	p1->next = tmp;
	return p2;
}

void bubbleSort(Node **llRef, int size)
{
	Node **h;
	int swpCnt;
	for (int i = 0; i < size; i++)
	{
		h = llRef;
		swpCnt = 0;
		for (int j = 0; j < size - i - 1; j++)
		{
			Node *p1 = *h;
			Node *p2 = p1->next;
			if (p1->val > p2->val)
			{
				*h = swap(p1, p2);
				swpCnt++;
			}
			h = &(*h)->next;
		}
		if (swpCnt == 0)
			break;
	}
}

int main()
{
	vector<int> arr = {2, 1, 3, 2, 1};
	Node *ll = nullptr;
	int n = arr.size();
	for (int i = n - 1; i >= 0; i--)
	{
		Node *newNode = new Node(arr[i]);
		newNode->next = ll;
		ll = newNode;
	}
	printLL(ll);
	bubbleSort(&ll, n);
	printLL(ll);
}
