#include "vector.hpp"
#include "matrix.hpp"
#include "linear_algebra.hpp"
#include <iostream>

int main(int argc, char *argv[]) {
	(void)argc;
	(void)argv;

	Matrix<float> u = {{1.0f, 0.0f}, {0.0f, 1.0f}};
	std::cout << u.transpose() << "\n";
	
	u = {{2.0f, -5.0f, 0.0f}, {4.0f, 3.0f, 7.0f}, {-2.0f, 3.0f, 4.0f}};
	std::cout << u.transpose() << "\n";

	u = {{-2.0f, -8.0f, 4.0f}, {1.0f, -23.0f, 4.0f}, {0.0f, 6.0f, 4.0f}};
	std::cout << u.transpose() << "\n";

	return 0;
}
