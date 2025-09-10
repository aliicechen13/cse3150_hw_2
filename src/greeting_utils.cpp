#include <iostream>
#include <string>
#include "greeting_utils.h"

using std::cout, std::cin, std::endl, std::string, std::getline;

namespace GreetingUtils {
	string create_message(const string& name) {
		return "Hello, " + name + "!";
	}

	char* format_as_c_string(const string& msg) {
		int len = msg.size();
		char* msg_array = new char[len + 1];
		for (int i = 0; i < len; i++) {
			msg_array[i] = msg[i];
		}
		msg_array[len] = '\0';
		return msg_array;
	}
}
