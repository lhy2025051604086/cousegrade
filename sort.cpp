#include <vector>
#include <string>
#include <algorithm>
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

extern double score(Grade& g);

void computeSort(CourseGrade& cg) {
    std::print("Processing all student grades... \n");
    for(auto& g: cg){
        g.total = score(g);
    }
    std::ranges::stable_sort(cg, [](auto& g1, auto& g2){
        return g1.total <= g2.total;
    });
    std::print("Processing done!\n\n");
}
