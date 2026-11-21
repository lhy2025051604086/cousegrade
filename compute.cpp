#include "grade.h"
#include "median.h"
#include <algorithm>
#include <print>

using std::ranges::stable_sort;

double score(Grade& g)
{
    return 0.2 * g.midterm + 0.4 * g.final + 0.4 * median(g.homework);
}

void computeSort(CourseGrade& cg)
{
    std::print("Processing all student grades... \n");
    for(auto& g: cg){
        g.total = score(g);
    }
    stable_sort(cg, [](auto& g1, auto& g2){
        return g1.total <= g2.total;
    });
    std::print("Processing done!\n\n");
}
