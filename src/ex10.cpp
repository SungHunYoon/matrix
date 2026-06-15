#include "vector.hpp"
#include "matrix.hpp"
#include "linear_algebra.hpp"
#include <iostream>

int main(int argc, char *argv[]) {
	(void)argc;
	(void)argv;

	Matrix<float> u = {
		{1.0f, 0.0f, 0.0f},
		{0.0f, 1.0f, 0.0f},
		{0.0f, 0.0f, 1.0f}
	};
	std::cout << u.row_echelon() << "\n";

	u = {
		{1.0f, 2.0f},
		{3.0f, 4.0f}
	};
	std::cout << u.row_echelon() << "\n";

	u = {
		{1.0f, 2.0f},
		{2.0f, 4.0f}
	};
	std::cout << u.row_echelon() << "\n";

	u = {
		{8.0f, 5.0f, -2.0f, 4.0f, 28.0f},
		{4.0f, 2.5f, 20.0f, 4.0f, -4.0f},
		{8.0f, 5.0f, 1.0f, 4.0f, 17.0f}
	};
	std::cout << u.row_echelon() << "\n";

	return 0;
}
