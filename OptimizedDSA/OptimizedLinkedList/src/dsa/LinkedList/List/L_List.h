#pragma once
#include "../../../Lists/Lists.h"
#include"../Node/Node.h"
class L_List : public Lists {
public:
	Node* firstNode;
	Node* previousNode;
	Node* currentNode;
	int count;
public:
	void add(int number) override;
	Node* get(int index);
	void remove(int index) override;
	void clearAll() override;
	~L_List();
};
