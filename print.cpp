#include "grade.h"
#include <print>

void print(CourseGrade& cg)
{
    std::print("Course: {}\nCredit: {}\n", "software construction and implementation", 5);
    std::print("name      total\n");
    for(auto &g: cg){
        std::print("{:<10}{:<.1f}\n", g.name, g.total);
    }
}
