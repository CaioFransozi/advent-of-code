#include <iostream>
#include <fstream>
#include <algorithm>
#include <vector>

std::vector<int> l = {};
std::vector<int> r = {};
std::vector<bool> amount = {};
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
	for (int i = 0; i < l.size(); i++) {
		for (int o = 0; o < l.size(); o++) {
			amount.push_back(l.at(i) == r.at(o));
		}
		value_result = std::count(amount.begin(), amount.end(), true);
		result.push_back(l.at(i) * value_result);
		// std::cout << result.at(i) << '\n';
		amount = {};
	}
	for (int i = 0; i < result.size(); i++) {
		answer += result.at(i);
	}
	std::cout << answer;
}
