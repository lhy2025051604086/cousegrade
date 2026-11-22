#include <istream>
#include <string>
#include <vector>
#include <print>
#include <stdexcept>

using std::string;
using std::vector;

struct Grade {
    string name;
    double midterm;
    double final;
    vector<double> homework;
    double total;
};

std::istream& operator>>(std::istream& is, Grade& g) {
    std::print("  Reading a student grade... ");
    if (is) is >> g.name >> g.midterm >> g.final;
    if(!is.eof() && is.fail()) throw std::invalid_argument("Incorrect grade.");
    if (is) {
        for (double h; is >> h;)
            g.homework.push_back(h);
        if(!is.eof() && is.fail()) throw std::invalid_argument("Incorrect hw.");
        if(is.eof() && g.homework.size() != 0) {
            is.clear();
            std::print("Done!  {}\n", g.name);
        }
    }
    if (!is) std::print("Error!\n");
    return is;
}
