#include <vector>
#include <stdexcept>
#include <iostream>

template <typename K>
class Vector {
	private:
		std::vector<K> vec;

	public:
		Vector(std::initializer_list<K> values) : vec(values) {}
		Vector& operator=(const Vector<K> &rhs) {
			if (this == &rhs) return *this;
			vec = rhs.vec;
			return *this;
		}
		Vector(const Vector<K> &rhs) : vec(rhs.vec) {}
		~Vector() {}

		K& operator[](std::size_t idx) {
			if (idx >= vec.size()) throw std::out_of_range("Invalid vector index\n");
			return vec[idx];
		}

		const K& operator[](std::size_t idx) const {
			if (idx >= vec.size()) throw std::out_of_range("Invalid vector index\n");
			return vec[idx];
		}

		std::size_t size(void) const {
			return vec.size();
		}

		void add(const Vector<K> &rhs) {
			if (vec.size() != rhs.vec.size()) throw std::runtime_error("Different vector size\n");
			for (std::size_t i = 0; i < vec.size(); i++) {
				vec[i] += rhs.vec[i];
			}
		}

		void sub(const Vector<K> &rhs) {
			if (vec.size() != rhs.vec.size()) throw std::runtime_error("Different vector size\n");
			for (std::size_t i = 0; i < vec.size(); i++) {
				vec[i] -= rhs.vec[i];
			}
		}

		void scl(const K &scalar) {
			for (std::size_t i = 0; i < vec.size(); i++) {
				vec[i] *= scalar;
			}
		}
};

template <typename K>
std::ostream& operator<<(std::ostream &out, const Vector<K> &rhs) {
	out << "[";
	for (std::size_t i = 0; i < rhs.size(); i++) {
		out << rhs[i];
		if (i + 1 < rhs.size()) {
			out << ",";
		}
	}
	out << "]";
	return out;
}