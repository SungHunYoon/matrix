#pragma once

#include <vector>
#include <stdexcept>
#include "vector.hpp"

template <typename K>
Vector<K> linear_combination(const std::vector<Vector<K>> &lhs, const std::vector<K> &scalar) {
	if (lhs.empty()) {
		return Vector<K>(0, K{});
	}
	if (lhs.size() != scalar.size()) throw std::runtime_error("[linear_combination] Different vector and scalar size\n");
	std::size_t n = lhs[0].size();
	for (std::size_t i = 0; i < lhs.size(); i++) {
		if (lhs[i].size() != n) throw std::runtime_error("[linear_combination] Different vector size\n");
	}
	Vector<K> ret(n);
	for (std::size_t i = 0; i < lhs.size(); i++) {
		for (std::size_t j = 0; j < n; j++) {
			ret[j] = mul_add(lhs[i][j], scalar[i], ret[j]);
		}
	}
	return ret;
}

template <typename K>
K lerp(const K &u, const K &v, const float &t) {
	return u + (v - u) * t;
}
