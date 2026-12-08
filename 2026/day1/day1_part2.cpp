#include <string>
#include <vector>
#include <fstream>
#include <iostream>
#include <algorithm>

int main(int argc, char *argv[]) {

    std::ifstream file("puzzle_input_part2.txt");
    if (!file.is_open()) {
	std::cout << "puzzle wasn't opened" << std::endl;
    }

    std::string line;
    std::vector<int> puzzle_input;
    while (std::getline(file, line)) {
	puzzle_input.push_back(std::stoi(line));
    }
    
    file.close();

    int smallest = 100;
    int temporary = 0;
    std::sort(puzzle_input.begin(), puzzle_input.end());
    
    int num_frequency = 99;
    int least_frequent_num_index = -1;

    int num1 = 0;
    const int num2 = 187;
    const int num3 = 849;

    std::vector<int> frequencies;
    int frequency = 0;
    
    for( int i=0; i<puzzle_input.size(); i++) {
	frequency = 0;
	for ( int j=0; j< puzzle_input.size(); j++) {
	    if (puzzle_input[i] == puzzle_input[j] && j != i) {
		frequency++;
	    }
	}
	frequencies.push_back(frequency);
    }

        auto min_it = std::min_element(frequencies.begin(), frequencies.end());
        
        auto min_index = std::distance(frequencies.begin(), min_it);

        std::cout << "Lowest number is at index: " << min_index << '\n';
 
    num1 = puzzle_input[min_index];
    std::cout << puzzle_input[min_index] << std::endl;

    std::cout << num1 * num2 * num3 << std::endl;

    return 0;
}
