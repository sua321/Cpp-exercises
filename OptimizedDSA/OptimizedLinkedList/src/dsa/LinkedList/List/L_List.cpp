#include"L_List.h"

void L_List::add(int number){
	Node* node = new Node(number);
	
	if (!L_List::firstNode) {
		L_List::firstNode = node;
		L_List::count=0;
	}
	else {
		node->previousNode = L_List::previousNode;
		L_List::previousNode->nextNode = node;
	}
	L_List::previousNode = node; // initalizing current node for previousNode but it only be previous when 
								// next add function get called 
								//and 
								//this wont work for the first node
	L_List::count++;
}
Node* L_List::get( int index)  {
	L_List::currentNode= L_List::firstNode;

	for (int i = 0; i < index; i++) {
		L_List::currentNode = L_List::currentNode->nextNode;
	}
	
	return currentNode;
}

void L_List::remove(int index) {
	L_List::get(index);
	if (index != L_List::count && index) { // this if statement wont run if the index = 0 and for the
											// last node of the list
		L_List::currentNode->previousNode->nextNode = L_List::currentNode->nextNode;
	}
	if (L_List::currentNode == L_List::firstNode) {
		L_List::firstNode = L_List::currentNode->nextNode;
	}
	delete L_List::currentNode;
	L_List::count--;
}
void L_List::clearAll(){
	for (int i = count - 1; i >= 0; i--) {
		L_List::remove(i);
	}
	L_List::count = 0;

}

L_List::~L_List() {
	L_List::clearAll();
}