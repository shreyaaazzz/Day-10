// create a union of arrays using set and pair
#include <iostream>
#include <set>
#include <utility> // for std::pair

int main() {
    // Create two sets of student records
    std::set<std::pair<int, std::string>> students1;
    std::set<std::pair<int, std::string>> students2;

    // Insert student records into the first set
    students1.insert(std::make_pair(1, "Alice"));
    students1.insert(std::make_pair(2, "Bob"));
    students1.insert(std::make_pair(3, "Charlie"));

    // Insert student records into the second set
    students2.insert(std::make_pair(3, "Charlie"));
    students2.insert(std::make_pair(4, "David"));
    students2.insert(std::make_pair(5, "Eve"));

    // Create a union of the two sets
    std::set<std::pair<int, std::string>> union_students = students1;
    union_students.insert(students2.begin(), students2.end());

    // Display the union of student records
    for (const auto& student : union_students) {
        std::cout << "ID: " << student.first << ", Name: " << student.second << std::endl;
    }

    return 0;
}