#include <fstream>
#include "json.hpp"
using json = nlohmann::json;
using namespace std;

int main() {
    // Create JSON object
    json student;
    student["id"] = 1;
    student["name"] = "Harsh";
    student["age"] = 21;
    student["courses"] = {"C++", "Database", "Web Development"};

    // Write to file
    ofstream file("student.json");
    file << student.dump(4);
    file.close();

    // Read from file
    ifstream inputFile("student.json");
    json readData;
    inputFile >> readData;
    
    cout << "Name: " << readData["name"] << endl;
    cout << "Age: " << readData["age"] << endl;
    
    return 0;
}
