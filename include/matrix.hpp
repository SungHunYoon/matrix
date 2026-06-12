#include <vector>
#include <utility>
#include <stdexcept>
#include <iostream>

template <typename K>
class Matrix {
	private:
		std::size_t rows;
		std::size_t cols;
		std::vector<K> mat;

	public:
		Matrix(std::initializer_list<std::initializer_list<K>> values) {
			rows = values.size();
			cols = values.begin()->size();
			mat.reserve(rows * cols);
			for (const auto &row : values) {
				if (cols != row.size()) throw std::runtime_error("Invalid matrix");
				for (const auto &col : row) {
					mat.push_back(col);
				}
			}
		}
		Matrix& operator=(const Matrix<K> &rhs) {
			if (this == &rhs) return *this;
			rows = rhs.rows;
			cols = rhs.cols;
			mat = rhs.mat;
			return *this;
		}
		Matrix(const Matrix<K> &rhs) : rows(rhs.rows), cols(rhs.cols), mat(rhs.mat) {}
		~Matrix() {}

		K& operator()(std::size_t row, std::size_t col) {
			if (row >= rows || col >= cols) std::out_of_range("Invalid matrix index");
			return mat[row * cols + col];
		}

		const K& operator()(std::size_t row, std::size_t col) const {
			if (row >= rows || col >= cols) std::out_of_range("Invalid matrix index");
			return mat[row * cols + col];
		}

		std::pair<std::size_t, std::size_t> size(void) const {
			return {rows, cols};
		}

		void add(const Matrix &rhs) {
			auto [rhsRows, rhsCols] = rhs.size();
			if (rows != rhsRows || cols != rhsCols) std::runtime_error("Different matrix size");
			for (std::size_t i = 0; i < mat.size(); i++) {
				mat[i] += rhs.mat[i];
			}
		}

		void sub(const Matrix &rhs) {
			auto [rhsRows, rhsCols] = rhs.size();
			if (rows != rhsRows || cols != rhsCols) std::runtime_error("Different matrix size");
			for (std::size_t i = 0; i < mat.size(); i++) {
				mat[i] -= rhs.mat[i];
			}
		}

		void scl(const K &scalar) {
			for (std::size_t i = 0; i < mat.size(); i++) {
				mat[i] *= scalar;
			}
		}
};

template <typename K>
std::ostream& operator<<(std::ostream &out, const Matrix<K> &rhs) {
	auto [rows, cols] = rhs.size();
	for (std::size_t i = 0; i < rows; i++) {
		out << "[";
		for (std::size_t j = 0; j < cols; j++) {
			out << rhs(i, j);
			if (j + 1 < cols) {
				out << ",";
			}
		}
		out << "]";
		if (i + 1 < rows) {
			out << "\n";
		}
	}
	return out;
}