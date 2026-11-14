#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>
#include <string>
#include <algorithm>
#include <print>

using namespace std;


double grade(double midterm, double final_exam, double hw_median) {
    return midterm * 0.2 + final_exam * 0.4 + hw_median * 0.4;
}


double median(vector<double> vec) {
    if (vec.empty()) return 0.0;


    std::ranges::sort(vec);

    auto size = vec.size();
    auto mid = size / 2;


    return (size % 2 == 0) ? (vec[mid - 1] + vec[mid]) / 2.0 : vec[mid];
}

int main() {

    ifstream infile("students.txt");
    if (!infile) {
        cerr << "无法打开文件 students.txt，请检查文件是否存在！" << endl;
        return 1;
    }

    println("This program calculates students' grades from file.\n");

    string line;

    while (getline(infile, line)) {
        if (line.empty()) continue;

        stringstream ss(line);
        string name;
        double midterm = 0.0;
        double final_exam = 0.0;
        vector<double> homework;
        double h = 0.0;


        ss >> name >> midterm >> final_exam;
        while (ss >> h) {
            homework.push_back(h);
        }

        if (homework.empty()) {
            println("Warning: Student {} has no homework grades. Skipped.", name);
            continue;
        }

        double hw_median = median(homework);
        double total = grade(midterm, final_exam, hw_median);

        println("{:<10} midterm:{:<5} final:{:<5} homework_median:{:<5.1f} total:{:.2f}",
                name, midterm, final_exam, hw_median, total);
    }

    infile.close();
    return 0;
}