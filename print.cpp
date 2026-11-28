module cg.print;

import std;
import cg;

void print(CourseGrade& cg) {
    std::println("Course: {}\nCredit: {}\n", "software construction and implementation", 5);
    std::println("name      total\n");
    for(auto &g: cg){
        std::println("{:<10}{:<.1f}\n", g.name, g.total);
    }
}
