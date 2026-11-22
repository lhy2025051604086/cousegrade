#include <vector>
#include <algorithm>
#include <numeric>
#include <stdexcept>

using std::vector;

double median(const vector<double>& data) {
    auto temp = data;
    if (temp.empty())
        throw std::domain_error("median of an empty range");

    auto size = std::ssize(temp);
    auto mid = temp.begin() + size / 2;
    std::ranges::nth_element(temp, mid);

    if (size % 2 != 0) {
        return *mid;
    }
    auto left_max = std::ranges::max_element(temp.begin(), mid);
    return std::midpoint(*left_max, *mid);
}
