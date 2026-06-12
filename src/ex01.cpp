#include "vector.hpp"
#include "matrix.hpp"
#include "linear_algebra.hpp"
#include <iostream>

int main(int argc, char *argv[]) {
	(void)argc;
	(void)argv;
	
	const Vector<float> e1 = {1.0f, 0.0f, 0.0f};
	const Vector<float> e2 = {0.0f, 1.0f, 0.0f};
	const Vector<float> e3 = {0.0f, 0.0f, 1.0f};

	const Vector<float> v1 = {1.0f, 2.0f, 3.0f};
	const Vector<float> v2 = {0.0f, 10.0f, -100.0f};

	std::vector<Vector<float>> e = {e1, e2, e3};
	std::cout << linear_combination(e, {10.0f, -2.0f, 0.5f}) << "\n";
	std::vector<Vector<float>> v = {v1, v2};
	std::cout << linear_combination(v, {10.0f, -2.0f}) << "\n";
	
	return 0;
}
