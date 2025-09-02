#include <iostream>
#define MODE 1

#if !defined MODE
#error define the mode!
#endif

#if MODE == 0
int main()
{
	std::cout << "I work in training mode" << std::endl;
	return EXIT_SUCCESS;
}

#elif MODE == 1
int add(int a, int b)
{
	return a + b;
}

int main()
{
	std::cout << "I'm work in combat mode" << std::endl;
	int a, b;
	std::cout << "Enter a number 1: ";
	std::cin >> a;
	std::cout << "Enter a number 2: ";
	std::cin >> b;
	int plus = add(a, b);
	std::cout << "The result of the addition: " << plus << std::endl;
	return EXIT_SUCCESS;
}

#else
int main()
{
	std::cout << "Unknown mode. Completion of work" << std::endl;
	return EXIT_SUCCESS;
}
#endif