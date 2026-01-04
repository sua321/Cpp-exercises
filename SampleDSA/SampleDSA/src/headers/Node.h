#pragma once

class Node {
	private:
		int data;
		Node* nextNode;
		Node* previousNode;

	public:
		Node(int value);
		Node(int value, Node* next);
		Node(int value, Node* next, Node* previous);

	public:
		int getData() const;
		const Node* getPreviousNode() const;
		const Node* getNextNode() const;

		void setData(int value);
		void setPreviousNode(Node* node);
		void setNextNode(Node* node);
};
