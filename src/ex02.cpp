#include "vector.hpp"
#include "matrix.hpp"
#include "linear_algebra.hpp"
#include <iostream>

int main(int argc, char *argv[]) {
	(void)argc;
	(void)argv;
	
	std::cout << lerp(0.0f, 1.0f, 0.0f) << "\n";
	std::cout << lerp(0.0f, 1.0f, 1.0f) << "\n";
	std::cout << lerp(0.0f, 1.0f, 0.5f) << "\n";
	std::cout << lerp(21.0f, 42.0f, 0.3f) << "\n";
	std::cout << lerp(Vector<float>({2.0f, 1.0f}), Vector<float>({4.0f, 2.0f}), 0.3f) << "\n";
	std::cout << lerp(Matrix<float>({{2.0f, 1.0f}, {3.0f, 4.0f}}), Matrix<float>({{20.0f, 10.0f}, {30.0f, 40.0f}}), 0.5f) << "\n";
	
	return 0;
}
