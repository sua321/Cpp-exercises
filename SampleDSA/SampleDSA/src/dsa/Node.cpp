#include"../headers/Node.h"
	
		Node::Node(int value) 
			:data(value), nextNode(nullptr), previousNode(nullptr) {}

		Node::Node(int value, Node* next) 
			: data(value), nextNode(next), previousNode(nullptr){}

		Node::Node(int value, Node* next, Node* previous) 
			: data(value), nextNode(next), previousNode(previous) {}

	
		int Node::getData() const {
			return data;
		}
		const Node* Node::getPreviousNode() const{
		return previousNode;
		}
		const Node* Node::getNextNode() const {
			return nextNode;
		}

		void Node::setData(int value) {
			data = value;
		}
		void Node::setPreviousNode(Node* node) {
			previousNode = node;
		}
		void Node::setNextNode(Node* node) {
			nextNode = node;
		}
