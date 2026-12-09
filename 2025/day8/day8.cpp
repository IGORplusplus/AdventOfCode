#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include <vector>

using namespace std;

struct Triplet {
    int x, y, z;
};

int main(int argc, char *argv[]) {
    ifstream puzzle_8_input("puzzle_input.txt");
    
    string line;
    vector<Triplet> points;
    while(getline(puzzle_8_input, line)) {
	stringstream ss(line);

	string number;
	Triplet t;
	getline(ss, number, ',');
	t.x = stoi(number);

	getline(ss, number, ',');
	t.y = stoi(number);

	getline(ss, number, '\n');
	t.z = stoi(number);

	points.push_back(t);
    }
    puzzle_8_input.close();

    /* for(int i=0; i<points.size(); i++) {
	cout << points[i].x << " " << points[i].y << " " << points[i].z << endl;
    } */

    return 0;
}
