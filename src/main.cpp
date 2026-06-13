#include "vector.hpp"
#include "matrix.hpp"
#include "linear_algebra.hpp"
#include <iostream>

int main(int argc, char *argv[]) {
	(void)argc;
	(void)argv;
	
	Matrix<float> u = {{1.0f, 0.0f}, {0.0f, 1.0f}};
	Vector<float> v = {4.0f, 2.0f};
	std::cout << u.mul_vec(v) << "\n";

	u = {{2.0f, 0.0f}, {0.0f, 2.0f}};
	std::cout << u.mul_vec(v) << "\n";

	u = {{2.0f, -2.0f}, {-2.0f, 2.0f}};
	std::cout << u.mul_vec(v) << "\n";

	Matrix<float> n = {{1.0f, 0.0f}, {0.0f, 1.0f}};
	Matrix<float> m = {{1.0f, 0.0f}, {0.0f, 1.0f}};
	std::cout << n.mul_mat(m) << "\n";

	n = {{1.0f, 0.0f}, {0.0f, 1.0f}};
	m = {{2.0f, 1.0f}, {4.0f, 2.0f}};
	std::cout << n.mul_mat(m) << "\n";

	n = {{3.0f, -5.0f}, {6.0f, 8.0f}};
	m = {{2.0f, 1.0f}, {4.0f, 2.0f}};
	std::cout << n.mul_mat(m) << "\n";
	
	return 0;
}
