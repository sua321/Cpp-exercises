#include"../headers/List.h"
#include<iostream>

List::List() :firstNode(nullptr), previousNode(nullptr), count(0){}

void List::add(int value){
	Node* node = new Node(value);
	

	if (firstNode == nullptr) {
		firstNode = node;
	}
	else {
		node->setPreviousNode(previousNode);
		previousNode->setNextNode(node);
	}
	previousNode = node;
	count++;
}

void List::print() {
	if (!count) {
		std::cout << "List is empty"<< std::endl;
}
	else{
		Node* nodes = firstNode;
		for (int i = 0; i < count; i++) {
			std::cout<< nodes->getData() << std::endl;
			nodes = (Node*)nodes->getNextNode();
		}
	}
}

void List::clear() {
	Node* nodes = firstNode;
	Node* delNode;
	if (firstNode) {
		for (int i = 0; i < count; i++) {
			delNode = nodes;
			nodes = (Node*)nodes->getNextNode();
			delete delNode;
			count =0;
		}
	}
}

