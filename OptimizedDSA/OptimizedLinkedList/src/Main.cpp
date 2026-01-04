#include"./dsa/LinkedList/List/L_List.h"
#include<iostream>

void printAll(L_List& list){
	for (int i = 0; i < list.count; i++) {
		std::cout << list.get(i)->data << std::endl;
	}
}
void printOne(int num) {
	std::cout << num << std::endl;
}
int main() {
	L_List linkedList;
	linkedList.add(1);
	linkedList.add(5);
	linkedList.add(2);
	linkedList.add(11);
	linkedList.add(11111);
	printAll(linkedList);
	linkedList.remove(2);
	printAll(linkedList);
	printOne(linkedList.get(2)->data);
	linkedList.clearAll();
	if (!linkedList.count) {
		std::cout << "List is empty" << std::endl;
	}
	std::cin.get();
}