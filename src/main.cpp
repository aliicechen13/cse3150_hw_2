#include <iostream>
#include <string>
#include "greeting_utils.h"

using std::cout, std::cin, std::endl, std::string, std::getline;

int main() {
	cout << "Enter your name: " << endl;
	string name;
	getline(cin, name);

	string greeting = GreetingUtils::create_message(name);
	char* pointer_greeting = GreetingUtils::format_as_c_string(greeting);
	cout << pointer_greeting << endl;
	delete[] pointer_greeting;
	return 0;
}
