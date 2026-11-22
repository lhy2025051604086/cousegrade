#include <vector>
#include <string>
#include <print>

using std::string;
using std::vector;

struct Grade {
    string name;
    double midterm;
    double final;
    vector<double> homework;
    double total;
};
using CourseGrade = vector<Grade>;

void print(CourseGrade& cg) {
    std::print("Course: {}\nCredit: {}\n", "software construction and implementation", 5);
    std::print("name      total\n");
    for(auto &g: cg){
        std::print("{:<10}{:<.1f}\n", g.name, g.total);
    }
}
