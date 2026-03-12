#include <functional>
#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <sstream>
#include <algorithm>

std::ifstream input("input");
std::vector<int> line = {};
std::string s = "";
int x = 0;
int equation = 0;
int n1 = 0;
int n2 = 0;
int safe_counter = 0;

int main() {
	while (std::getline(input, s)) {
		std::stringstream ss(s);
		while (ss >> x) {
			line.push_back(x);
		}
		if (std::is_sorted(line.begin(), line.end()) || std::is_sorted(line.begin(), line.end(), std::greater<int>())) {
			std::sort(line.begin(), line.end());
			for (int i = 0; i < line.size(); i++) {
				n1 = line.at(i);
				equation = n1 - n2;
				n2 = line.at(i);
				if (((i != 0) && (i != line.size() - 1)) && ((equation < 1) || (equation > 3))) {
					break;
				} else if ((i == line.size() - 1) && ((equation >= 1) && (equation <= 3))) {
					safe_counter++;
				}
			}
		}
		n1 = 0;
		n2 = 0;
		line = {};
	}
	std::cout << safe_counter;
}
