// find intersection of arrays using set and pair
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

    // Find the intersection of the two sets
    std::set<std::pair<int, std::string>> intersection_students;
    for (const auto& student : students1) {
        if (students2.find(student) != students2.end()) {
            intersection_students.insert(student);
        }
    }

    // Display the intersection of student records
    for (const auto& student : intersection_students) {
        std::cout << "ID: " << student.first << ", Name: " << student.second << std::endl;
    }

    return 0;
}
