#include "vector.hpp"
#include "matrix.hpp"
#include "linear_algebra.hpp"
#include <iostream>

int main(int argc, char *argv[]) {
	(void)argc;
	(void)argv;
	
	Vector<float> u = {0.0f, 0.0f, 1.0f};
	Vector<float> v = {1.0f, 0.0f, 0.0f};
	std::cout << cross_product(u, v) << "\n";

	u = {1.0f, 2.0f, 3.0f};
	v = {4.0f, 5.0f, 6.0f};
	std::cout << cross_product(u, v) << "\n";

	u = {4.0f, 2.0f, -3.0f};
	v = {-2.0f, -5.0f, 16.0f};
	std::cout << cross_product(u, v) << "\n";
	
	return 0;
}
