#pragma once

#include<vector>
#include<string>
#include<istream>

using std::vector;
using std::string;
using std::istream;

struct Grade
{
    string name;
    double midterm;
    double final;
    vector<double> homework;
    double total;
};

using CourseGrade = vector<Grade>;

istream& operator>>(istream& is,Grade& g);
void read(CourseGrade& cg);
void computeSort(CourseGrade& cg);
void print(CourseGrade& cg);
double score(Grade& g);

