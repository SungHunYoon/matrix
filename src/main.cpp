#include "vector.hpp"
#include "matrix.hpp"
#include "linear_algebra.hpp"
#include <iostream>
#include <complex>

int main(int argc, char *argv[]) {
	(void)argc;
	(void)argv;

	//Matrix<float> p = projection(1.0471975512f, 16.0f / 9.0f, 0.1f, 100.0f);

	//std::cout << p << std::endl;

	using C = std::complex<float>;

	std::cout << "===== Complex basic =====\n";

	C a(1.0f, 2.0f);   // 1 + 2i
	C b(3.0f, -1.0f);  // 3 - i

	std::cout << "a = " << a << "\n";
	std::cout << "b = " << b << "\n";
	std::cout << "a + b = " << a + b << "\n"; // 4 + i
	std::cout << "a - b = " << a - b << "\n"; // -2 + 3i
	std::cout << "a * b = " << a * b << "\n"; // 5 + 5i
	std::cout << "a / b = " << a / b << "\n"; // 0.1 + 0.7i

	std::cout << "\n===== Vector<Complex> =====\n";

	Vector<C> v1{C(1, 2), C(3, 4)};
	Vector<C> v2{C(5, -1), C(2, 0)};

	std::cout << "v1 = " << v1 << "\n";
	std::cout << "v2 = " << v2 << "\n";

	Vector<C> v_add = v1;
	v_add.add(v2);
	std::cout << "v1 + v2 = " << v_add << "\n";

	Vector<C> v_sub = v1;
	v_sub.sub(v2);
	std::cout << "v1 - v2 = " << v_sub << "\n";

	Vector<C> v_scl = v1;
	v_scl.scl(C(2, 0));
	std::cout << "v1 * 2 = " << v_scl << "\n";

	Vector<C> v_scl_i = v1;
	v_scl_i.scl(C(0, 1));
	std::cout << "v1 * i = " << v_scl_i << "\n";

	std::cout << "\n===== Matrix<Complex> =====\n";

	Matrix<C> m1{
		{C(1, 0), C(2, 1)},
		{C(0, 1), C(3, 0)}
	};

	Matrix<C> m2{
		{C(2, 0), C(0, -1)},
		{C(1, 1), C(1, 0)}
	};

	std::cout << "m1 =\n" << m1 << "\n";
	std::cout << "m2 =\n" << m2 << "\n";

	Matrix<C> m_add = m1;
	m_add.add(m2);
	std::cout << "m1 + m2 =\n" << m_add << "\n";

	Matrix<C> m_sub = m1;
	m_sub.sub(m2);
	std::cout << "m1 - m2 =\n" << m_sub << "\n";

	Matrix<C> m_scl = m1;
	m_scl.scl(C(0, 1));
	std::cout << "m1 * i =\n" << m_scl << "\n";

	std::cout << "\n===== Matrix multiplication =====\n";

	Matrix<C> m_mul = m1.mul_mat(m2);
	std::cout << "m1 * m2 =\n" << m_mul << "\n";

	Vector<C> mv = m1.mul_vec(v1);
	std::cout << "m1 * v1 = " << mv << "\n";

	std::cout << "\n===== Trace / Transpose =====\n";

	std::cout << "trace(m1) = " << m1.trace() << "\n";
	std::cout << "transpose(m1) =\n" << m1.transpose() << "\n";

	std::cout << "\n===== Linear combination =====\n";

	Vector<C> lc = linear_combination<C>(
		{
			Vector<C>{C(1, 0), C(0, 1)},
			Vector<C>{C(2, 0), C(1, -1)}
		},
		{
			C(2, 0),
			C(0, 1)
		}
	);

	std::cout << "linear_combination = " << lc << "\n";

	std::cout << "\n===== Lerp =====\n";

	C ca(0, 0);
	C cb(10, 10);
	std::cout << "lerp(0, 10+10i, 0.5) = " << lerp(ca, cb, 0.5f) << "\n";

	Vector<C> lv1{C(0, 0), C(10, 0)};
	Vector<C> lv2{C(10, 10), C(20, 20)};
	std::cout << "lerp(vector, vector, 0.5) = " << lerp(lv1, lv2, 0.5f) << "\n";

	std::cout << "\n===== Row echelon =====\n";

	Matrix<C> e{
		{C(1, 0), C(2, 0)},
		{C(2, 0), C(4, 0)}
	};

	std::cout << "e =\n" << e << "\n";
	std::cout << "row_echelon(e) =\n" << e.row_echelon() << "\n";

	Matrix<C> e2{
		{C(1, 1), C(2, 0)},
		{C(0, 1), C(1, -1)}
	};

	std::cout << "e2 =\n" << e2 << "\n";
	std::cout << "row_echelon(e2) =\n" << e2.row_echelon() << "\n";

	std::cout << "\n===== Determinant =====\n";

	Matrix<C> d{
		{C(1, 0), C(2, 0)},
		{C(3, 0), C(4, 0)}
	};

	std::cout << "det(d) = " << d.determinant() << "\n"; // -2

	Matrix<C> d2{
		{C(1, 1), C(2, 0)},
		{C(0, 1), C(3, 0)}
	};

	std::cout << "det(d2) = " << d2.determinant() << "\n";

	std::cout << "\n===== Inverse =====\n";

	Matrix<C> inv_target{
		{C(1, 0), C(2, 0)},
		{C(3, 0), C(4, 0)}
	};

	Matrix<C> inv = inv_target.inverse();

	std::cout << "inverse(inv_target) =\n" << inv << "\n";
	std::cout << "inv_target * inverse(inv_target) =\n" << inv_target.mul_mat(inv) << "\n";

	return 0;
}
