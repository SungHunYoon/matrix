#include "vector.hpp"
#include "matrix.hpp"
#include <iostream>

int main(int argc, char *argv[]) {
	(void)argc;
	(void)argv;

	Vector<float> u{2.0f, 3.0f};
	const Vector<float> v{5.0f, 7.0f};

	std::cout << "==== Vector Add ====\n";
	u.add(v);
	std::cout << u << '\n';

	std::cout << "==== Vector Sub ====\n";
	u = {2.0f, 3.0f};
	u.sub(v);
	std::cout << u << '\n';

	std::cout << "==== Vector Scale ====\n";
	u = {2.0f, 3.0f};
	u.scl(2.0f);
	std::cout << u << '\n';

	Matrix<float> n{{1.0f, 2.0f}, {3.0f, 4.0f}};
	const Matrix<float> m{{7.0f, 4.0f}, {-2.0f, 2.0f}};

	std::cout << "==== Matrix Add ====\n";
	n.add(m);
	std::cout << n << '\n';

	std::cout << "==== Matrix Sub ====\n";
	n = {{1.0f, 2.0f}, {3.0f, 4.0f}};
	n.sub(m);
	std::cout << n << '\n';

	std::cout << "==== Matrix Scale ====\n";
	n = {{1.0f, 2.0f}, {3.0f, 4.0f}};
	n.scl(2.0f);
	std::cout << n << '\n';

	return 0;
}
