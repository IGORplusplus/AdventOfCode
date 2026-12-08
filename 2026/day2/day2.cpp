#include <string>
#include <fstream>
#include <iostream>



//roygbv

int main(int argc, char *argv[]) {

    std::ifstream file("puzzle_input.txt");
    if (!file.is_open()) {
	std::cout << "puzzle wasn't opened" << std::endl;
    }

    std::string input;
    std::getline(file, input);
    
    file.close();
    // std::cout << input << std::endl;

    char key = 'r';
    std::string red_key = "oygbvr";
    std::string orange_key = "ygbvro";
    std::string yellow_key = "gbvroy";
    std::string green_key = "bvroyg";
    std::string blue_key = "vroygb";
    std::string violet_key = "roygbv";

    unsigned int distance = 0;

    std::cout << input.find('o') << std::endl;

    for(size_t i=0; i<input.size(); i++) {
	switch (key) {
	    case 'r': 
		distance += red_key.find(input[i]) + 1;
		key = input[i];
	    break;
	    case 'o':
		distance += orange_key.find(input[i]) + 1;
		key = input[i];
	    break;
	    case 'y': 
		distance += yellow_key.find(input[i]) + 1;
		key = input[i];
	    break;
	    case 'g':
		distance += green_key.find(input[i]) + 1;
		key = input[i];
	    break;
	    case 'b': 
		distance += blue_key.find(input[i]) + 1;
		key = input[i];
	    break;
	    case 'v':
		distance += violet_key.find(input[i]) + 1;
		key = input[i];
	    break;

	    default:
		std::cout << "error" << std::endl;
		return 1;
	    break;
	}
    }

    std::cout << distance << std::endl;
    return 0;
}
