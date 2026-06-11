#include "vector.hpp"
#include <iostream>

int main(int argc, char *argv[]) {
	(void)argc;
	(void)argv;
	Vector<float> u{2.0f, 3.0f};
	const Vector<float> v{5.0f, 7.0f};

	u.add(v);
	std::cout << u << '\n';

	u = {2.0f, 3.0f};
	u.sub(v);
	std::cout << u << '\n';

	u = {2.0f, 3.0f};
	u.scl(2.0f);
	std::cout << u << '\n';

	return 0;
}