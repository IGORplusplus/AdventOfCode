#include <string>
#include <vector>
#include <fstream>
#include <iostream>
#include <algorithm>

int main(int argc, char *argv[]) {

    std::ifstream file("puzzle_input.txt");
    if (!file.is_open()) {
	std::cout << "puzzle wasn't opened" << std::endl;
    }

    std::string line;
    std::vector<int> puzzle_input;
    while (std::getline(file, line)) {
	puzzle_input.push_back(std::stoi(line));
    }
    
    file.close();

    int largest = -1;
    int temporary = 0;
    std::sort(puzzle_input.begin(), puzzle_input.end());
    /* for (int i=0; i<puzzle_input.size(); i++) { 
	std::cout << puzzle_input[i] << "\n";
    } */
    
    int num_frequency = 0;
    int most_frequent_num_index = 0;

    int num1 = 0;
    int num2 = 0;
    int num3 = 0;

    for (int i=0; i<puzzle_input.size(); i++) {
	if (temporary != puzzle_input[i]) {
	    if(num_frequency > largest) {
		largest = num_frequency;
		most_frequent_num_index = i - 1;
	    }
	    temporary = puzzle_input[i];
	    num_frequency = 1;
	} else {
	    num_frequency++;
	}
    }

    std::cout << puzzle_input[most_frequent_num_index] << std::endl;
    num1 = puzzle_input[most_frequent_num_index];
    std::erase(puzzle_input, puzzle_input[most_frequent_num_index]);


    largest = -1;
    temporary = 0;
    num_frequency = 0;
    most_frequent_num_index = 0;
    for (int i=0; i<puzzle_input.size(); i++) {
	if (temporary != puzzle_input[i]) {
	    if(num_frequency > largest) {
		largest = num_frequency;
		most_frequent_num_index = i - 1;
	    }
	    temporary = puzzle_input[i];
	    num_frequency = 1;
	} else {
	    num_frequency++;
	}
    }

    std::cout << puzzle_input[most_frequent_num_index] << std::endl;
    num2 = puzzle_input[most_frequent_num_index];
    std::erase(puzzle_input, puzzle_input[most_frequent_num_index]);


    largest = -1;
    temporary = 0;
    std::sort(puzzle_input.begin(), puzzle_input.end());
    
    num_frequency = 0;
    most_frequent_num_index = 0;
    for (int i=0; i<puzzle_input.size(); i++) {
	if (temporary != puzzle_input[i]) {
	    if(num_frequency > largest) {
		largest = num_frequency;
		most_frequent_num_index = i - 1;
	    }
	    temporary = puzzle_input[i];
	    num_frequency = 1;
	} else {
	    num_frequency++;
	}
    }

    std::cout << puzzle_input[most_frequent_num_index] << std::endl;
    num3 = puzzle_input[most_frequent_num_index];
    std::erase(puzzle_input, puzzle_input[most_frequent_num_index]);

    std::cout << num1 * num2 * num3 << std::endl;

    return 0;
}
