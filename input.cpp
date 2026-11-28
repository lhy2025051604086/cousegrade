module cg.input; 

import std;
import cg;

void read(CourseGrade& cg) {
    std::println("Reading all student grades... \n");
    // 路径根据你的实际情况调整
    std::ifstream ifs("/root/coursegrade/coursegrade.dat"); 
    if(!ifs) throw std::runtime_error("fail to open file");
    
    std::string line;
    std::istringstream iss;
    while (std::getline(ifs, line)) {
        iss.str(line);
        Grade g;
        if (iss >> g) cg.push_back(g);
        else iss.clear();
    }
    std::println("Reading done!\n\n");
}

std::istream& operator>>(std::istream& is, Grade& g) {
    std::println("  Reading a student grade... ");
    if (is) is >> g.name >> g.midterm >> g.final;
    if(!is.eof() && is.fail()) throw std::invalid_argument("Incorrect grade.");
    if (is) {
        for (double h; is >> h;) g.homework.push_back(h);
        if(!is.eof() && is.fail()) throw std::invalid_argument("Incorrect hw.");
        if(is.eof() && g.homework.size() != 0) {
            is.clear();
            std::println("Done!  {}", g.name);
        }
    }
    return is;
}
