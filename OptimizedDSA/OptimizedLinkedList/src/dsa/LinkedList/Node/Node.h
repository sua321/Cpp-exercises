#pragma once

class Node {
	public:
		Node* previousNode;
		Node* nextNode;
		int data;

	public:
		Node(int data);
};
