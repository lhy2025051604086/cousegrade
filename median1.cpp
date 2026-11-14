#include <format>
#include <iostream>
#include <print>
#include <string>
#include <vector>
#include <algorithm>
using std::cin;
using std::string;
using std::println;
using std::vector;

double grade(double mid, double final, double hw)
{ return mid * 0.2 + final * 0.4 + hw * 0.4; }
double median(std::vector<double> vec)
{
    std::sort(vec.begin(), vec.end());
    size_t mid = vec.size() / 2;
    if (vec.size() % 2 == 0) {
        return (vec[mid - 1] + vec[mid]) / 2.0;
    } else {
        return vec[mid];
    }
}
int main()
{
    println("This program calculate one student's grade.");
    string name;
    double mid = 0.0;
    double final = 0.0;
    println("Enter the student's name , midterm and final scores");
    cin >> name >> mid >> final;

    println("Enter all homework,one per line,ending with Ctrl+D");
    vector<double> homework;
    double x;
    while (cin >> x) {
        homework.push_back(x);
    }
    println("{},midterm:{},final scores{}.homework:{},total:{}",
            name,
            mid,
            final,
            median(homework),
            grade(mid, final, median(homework)));
    return 0;
}