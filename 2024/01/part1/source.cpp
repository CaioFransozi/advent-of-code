#include <iostream>
#include <fstream>
#include <algorithm>
#include <vector>

std::vector<int> l = {};
std::vector<int> r = {};
std::vector<int> result = {};
std::ifstream input("input");
int value_l;
int value_r;
int value_result;
int answer = 0;

int main() {
	while (input >> value_l >> value_r) {
		l.push_back(value_l);
		r.push_back(value_r);
	}
	std::sort(l.begin(), l.end());
	std::sort(r.begin(), r.end());
	for (int i = 0; i < l.size(); i++) {
		if (l.at(i) > r.at(i)) {
			value_result = l.at(i) - r.at(i);
		} else {
			value_result = r.at(i) - l.at(i);
		}
		result.push_back(value_result);
		// std::cout << result.at(i) << '\n';
	}
	for (int i = 0; i < result.size(); i++) {
		answer += result.at(i);
	}
	std::cout << answer;
}
