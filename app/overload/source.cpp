#include <iostream>

void my_func(const int& value) {
	std::cout << "pass by reference: " << value << std::endl;
}
void my_func(int& value) {
	std::cout << "pass by value-result: " << value << std::endl;
	value = 12;
}

int main(int argc, char** argv) {
	{
		std::cout << "run1" << std::endl;
		int i = 42;
		std::cout << "i = " << i << std::endl;
		my_func(i);
		std::cout << "i = " << i << std::endl;
	}
	std::cout << std::endl;
	{
		std::cout << "run2" << std::endl;
		int i = 42;
		std::cout << "i = " << i << std::endl;
		my_func((const int&)i);
		std::cout << "i = " << i << std::endl;
	}
}