#pragma once
#include"Node.h"

class List {
	private:
		Node* firstNode;
		Node* previousNode;
		int count;

	public:
		List();

	public:
		void add(int value);
		void print();
		void clear();
		
};
