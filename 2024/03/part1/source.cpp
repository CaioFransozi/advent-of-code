#include <sstream>
#include <vector>
#include <iostream>
#include <fstream>
#include <regex>
#include <string>

std::ifstream input("input");
std::string s { "" };
std::regex match_1("mul\\(\\d+\\,\\d+\\)");
std::regex match_2("\\d+\\,\\d+");
std::smatch match {}; 
std::string match_str { "" };
std::smatch mul_match {}; 
std::string mul_match_str { "" };
std::vector<int> numbers { {} };
int a { 0 };
char comma { ',' };
int b { 0 };
std::vector<std::string> mul_match_vector { {} };
int final_result { 0 };

int main() {
	while (std::getline(input, s)) {
		auto line_begin = std::sregex_iterator (s.begin(), s.end(), match_1);
		auto line_end = std::sregex_iterator();
		for (std::sregex_iterator i = line_begin; i != line_end; i++) {
			match = *i;
			match_str = match.str();
			auto mul_begin = std::sregex_iterator (match_str.begin(), match_str.end(), match_2);
			auto mul_end = std::sregex_iterator();
			for (std::sregex_iterator o = mul_begin; o != mul_end; o++) {
				mul_match = *o;
				mul_match_str = mul_match.str();
				mul_match_vector.push_back(mul_match_str);
				for (std::string ss : mul_match_vector) {
					std::stringstream sss ( ss );
					while ( sss >> a >> comma >> b ) {
						numbers.push_back(a * b);
					}
				}
				mul_match_vector = {};
			}
		}
	}
	for (int i = 0; i < numbers.size(); i++) {
		final_result += numbers.at(i);
	}
	std::cout << final_result;
}
