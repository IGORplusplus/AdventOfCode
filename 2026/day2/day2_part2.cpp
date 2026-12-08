#include <string>
#include <fstream>
#include <iostream>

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

    unsigned int red_count = 0;
    unsigned int orange_count = 0;
    unsigned int yellow_count = 0;
    unsigned int green_count = 0;
    unsigned int blue_count = 0;
    unsigned int violet_count = 0;

    for(size_t i=0; i<input.size(); i++) {
	if (input[i] == 'r')
	    red_count++;
	else if (input[i] == 'o')
	    orange_count++;
	else if (input[i] == 'y')
	    yellow_count++;
	else if (input[i] == 'g')
	    green_count++;
	else if (input[i] == 'b')
	    blue_count++;
	else if (input[i] == 'v')
	    violet_count++;
    }

    //roygbv
    //distances for r,    r: 6, v: 5, b: 4, g: 3, y: 2, o: 1
    //distances for o,    r: 5, v: 4, b: 3, g: 2, y: 1, o: 6
    //distances for y,    r: 4, v: 3, b: 2, g: 1, y: 6, o: 5
    //distances for g,    r: 3, v: 2, b: 1, g: 6, y: 5, o: 4

    //rrbbyy = 32
    //because b is not there, start with green, so we miss the 
    //distances for b,    r: 2, v: 1, b: 6, g: 5, y: 4, o: 3
    //distances for v,    r: 1, v: 6, b: 5, g: 4, y: 3, o: 2

    distance += red_count * 6;

    distance += 5;
    distance += (violet_count - 1) * 6;

    distance += 4;
    distance += (green_count - 1) * 6;

    distance += 5;
    distance += (yellow_count - 1) * 6;

    distance += 5;
    distance += (orange_count - 1) * 6;
    // distance += (blue_count - 1) * 6;

    std::cout << distance << std::endl;
    return 0;
}
