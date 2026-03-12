#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

std::ifstream input("input");
std::string s { "" };
std::vector<int> line { {} };
std::vector<int> dampener { {} };
int x = 0;
int n = 0;
bool state[2] { true, true };
static int safe_counter { 0 };

int main() {
	while (std::getline(input, s)) {
		std::stringstream ss(s);
		while (ss >> x) {
			line.push_back(x);
		}
		for ( int i = 0; i < line.size(); i++ ) {
			dampener = line;
			dampener.erase(dampener.begin() + i);
			for ( int o = 1; o < dampener.size(); o++) {
				n = dampener.at(o - 1) - dampener.at(o);
				if ( n >= 1 && n <= 3 ) {
					state[1] = false; // If a number is positive, set "always negative" to false
					if ( o == dampener.size() - 1 && state[0] == true ) {
						safe_counter++;
						goto end;
					}
				} else if ( n <= -1 && n >= -3 ) {
					state[0] = false; // If a number is negative, set "always positive" to false
					if ( o == dampener.size() - 1 && state[1] == true ) {
						safe_counter++;
						goto end;
					}
				} else {
					break;
				}
			}
		state[0] = true;
		state[1] = true;
		}
end:
	state[0] = true;
	state[1] = true;
	line = {};
	}
	safe_counter++;
	std::cout << safe_counter;
}
