#include "Engine.h"
#include <iostream>

#include <vector>
#include <list>
#include <algorithm>

#include "DynamicArray.h"

int main(int argc, char* argv[])
{
	std::vector<int> V;
	std::list<int> L;

	V.push_back(1);
	V.push_back(2);
	V.push_back(3);

	L.push_back(5);
	L.push_back(6);
	L.push_back(7);

	//for (std::vector<int>::iterator i = V.begin(); i != V.end(); ++i)
	for(auto i = V.begin(); i != V.end(); ++i)
	{
		std::cout << *i << ", ";
	}
	std::cout << std::endl;
	std::find(V.begin(), V.end(), 3);

	//for (std::list<int>::iterator i = L.begin(); i != L.end(); ++i)
	for (auto Data : L)
	{
		std::cout << Data << ", ";
	}
	std::cout << std::endl;

	return 0;
}
