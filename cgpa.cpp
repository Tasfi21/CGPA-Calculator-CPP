#include <iostream>
#include <string>
using namespace std;

// Student structure with name, id, and cgpa
struct Student {
    string name;
    int id;
    double cgpa;
};

// Function to find the student with the highest CGPA in a given range [low, high]
Student highestCgpaStudent(Student students[], int low, int high) {
    // Base case: If the list has only one student, return that student
    if (low == high) {
        return students[low];
    }

    // Find the middle index
    int mid = low + (high - low) / 2;

    // Recursively find the highest CGPA student in the left and right halves
    Student leftMax = highestCgpaStudent(students, low, mid);
    Student rightMax = highestCgpaStudent(students, mid + 1, high);

    // Combine step: Return the student with the higher CGPA
    return (leftMax.cgpa >= rightMax.cgpa) ? leftMax : rightMax;
}

int main() {
    // Example list of students (array instead of vector)
    Student students[] = {
        {"Alice", 1, 3.6},
        {"Bob", 2, 3.9},
        {"Charlie", 3, 3.7},
        {"David", 4, 4.0},
        {"Eve", 5, 3.8}
    };

    int n = sizeof(students) / sizeof(students[0]);

    // Find and print the student with the highest CGPA
    Student highest = highestCgpaStudent(students, 0, n - 1);
    cout << "Student with the highest CGPA: "
         << highest.name << " (ID: " << highest.id
         << ", CGPA: " << highest.cgpa << ")" << endl;

    return 0;
}

