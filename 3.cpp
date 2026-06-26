// count distinct elements in pair and set
#include <iostream>
#include <set>
#include <utility> // for std::pair

int main() {
    // Create a set of student records (assuming each record is a pair of (ID, Name))
    std::set<std::pair<int, std::string>> students;

    // Insert student records
    students.insert(std::make_pair(1, "Alice"));
    students.insert(std::make_pair(2, "Bob"));
    students.insert(std::make_pair(3, "Charlie"));

    // Count distinct elements
    std::cout << "Number of distinct student records: " << students.size() << std::endl;

    return 0;
}