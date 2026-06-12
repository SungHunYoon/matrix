#include "vector.hpp"
#include "matrix.hpp"
#include "linear_algebra.hpp"
#include <iostream>

int main(int argc, char *argv[]) {
	(void)argc;
	(void)argv;
	
	Vector<float> u = {0.0f, 0.0f, 0.0f};
	std::cout << u.norm_1() << " " << u.norm() << " " << u.norm_inf() << "\n";

	u = {1.0f, 2.0f, 3.0f};
	std::cout << u.norm_1() << " " << u.norm() << " " << u.norm_inf() << "\n";

	u = {-1.0f, 2.0f};
	std::cout << u.norm_1() << " " << u.norm() << " " << u.norm_inf() << "\n";

	return 0;
}
