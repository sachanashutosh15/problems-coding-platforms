#include <iostream>
#include <vector>
using namespace std;

struct Node {
	int val;
	Node* next;
	Node(int num): val(num), next(nullptr) {}
};

Node* swap(Node* p1, Node* p2);
void printLL(Node* ll);

void test(Node** llRef) {
	Node* p1 = *llRef;
	Node* p2 = p1->next;
	*llRef = swap(p1, p2);
}

Node* swap(Node* p1, Node* p2) {
	Node* temp = p2->next;
	p2->next = p1;
	p1->next = temp;
	return p2;
}

void printLL(Node* ll) {
	Node* curr = ll;
	while(curr) {
		cout << curr->val << "->";
		curr = curr->next;
	}
	cout << "null" << endl;
}

int main() {
	vector<int> arr = { 4, 1, 3, 2, 1 };
	Node* ll = nullptr;	
	int n = arr.size();
	for (int i = n - 1; i >= 0; i--) {
		Node* newNode = new Node(arr[i]);
		newNode->next = ll;
		ll = newNode;
	}	
	printLL(ll);
	test(&ll);
	printLL(ll);
}
