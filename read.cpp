#include "grade.h"
#include <fstream>
#include <sstream>
#include <print>
#include <stdexcept>

using std::ifstream;
using std::istringstream;
using std::invalid_argument;
using std::runtime_error;

istream& operator>>(istream& is, Grade& g)
{
    std::print("  Reading a student grade... ");
    if (is) is >> g.name >> g.midterm >> g.final;
    if(!is.eof()&&is.fail())
        throw invalid_argument("Incorrect name, midterm and final grade.");

    if (is) {
        for (double h; is >> h;)
            g.homework.push_back(h);

        if(!is.eof() && is.fail())
            throw invalid_argument("Incorrect homework grade.");

        if(is.eof() && g.homework.size() != 0) {
            is.clear();
            std::print("Done!  {}\n", g.name);
        }
    }
    if (!is) std::print("Error!\n");
    return is;
}

void read(CourseGrade& cg)
{
    std::print("Reading all student grades (name midterm final homework) from a file... \n");
    ifstream ifs("/root/coursegrade/coursegrade.dat");
    if(!ifs) throw runtime_error("fail to open file");
    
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
