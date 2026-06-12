#include "vector.hpp"
#include "matrix.hpp"
#include "linear_algebra.hpp"
#include <iostream>

int main(int argc, char *argv[]) {
	(void)argc;
	(void)argv;
	
	Vector<float> u = {0.0f, 0.0f};
	Vector<float> v = {1.0f, 1.0f};
	std::cout << u.dot(v) << "\n";

	u = {1.0f, 1.0f};
	std::cout << u.dot(v) << "\n";

	u = {-1.0f, 6.0f};
	v = {3.0f, 2.0f};
	std::cout << u.dot(v) << "\n";

	return 0;
}
