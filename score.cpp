#include <vector>
#include <string>

using std::string;
using std::vector;

struct Grade {
    string name;
    double midterm;
    double final;
    vector<double> homework;
    double total;
};

extern double median(const vector<double>& data);

double score(Grade& g) {
    return 0.2 * g.midterm + 0.4 * g.final + 0.4 * median(g.homework);
}
