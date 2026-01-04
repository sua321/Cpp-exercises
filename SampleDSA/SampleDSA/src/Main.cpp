#include"./headers/List.h"

int main() {
	
	List list;
	list.add(3);
	list.add(6);
	list.add(4);
	list.add(111);
	list.add('\0');
	list.print();
	list.clear();
	list.print();
}
