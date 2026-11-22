#include <fstream>
#include <sstream>
#include <string>
#include <vector>
#include <print>
#include <stdexcept>

using std::string;
using std::vector;
using std::ifstream;
using std::istringstream;

struct Grade {
    string name;
    double midterm;
    double final;
    vector<double> homework;
    double total;
};
using CourseGrade = vector<Grade>;

extern std::istream& operator>>(std::istream& is, Grade& g);

void read(CourseGrade& cg) {
    std::print("Reading all student grades... \n");
    ifstream ifs("/root/coursegrade/coursegrade.dat");
    if(!ifs) throw std::runtime_error("fail to open file");
    
    string line;
    istringstream iss;
    while (std::getline(ifs, line)) {
        iss.str(line);
        Grade g;
        if (iss >> g) {
            cg.push_back(g);
        } else {
            iss.clear();
        }
    }
    if(ifs.eof()) std::print("Reading done!\n\n");
}
