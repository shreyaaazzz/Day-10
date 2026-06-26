// remove duplicates using set and pair
#include <iostream>
#include <set>
#include <utility> // for std::pair

int main() {
    // Create a set of student records (duplicates will be automatically removed)
    std::set<std::pair<int, std::string>> students;

    // Insert student records (including duplicates)
    students.insert(std::make_pair(1, "Alice"));
    students.insert(std::make_pair(2, "Bob"));
    students.insert(std::make_pair(3, "Charlie"));
    students.insert(std::make_pair(1, "Alice")); // Duplicate
    students.insert(std::make_pair(2, "Bob")); // Duplicate

    // Display the unique student records
    for (const auto& student : students) {
        std::cout << "ID: " << student.first << ", Name: " << student.second << std::endl;
    }

    return 0;
}
