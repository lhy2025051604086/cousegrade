export module cg; 

import std;      

export struct Grade {
    std::string name;
    double midterm;
    double final;
    std::vector<double> homework;
    double total;
};

export using CourseGrade = std::vector<Grade>;
