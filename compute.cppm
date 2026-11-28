export module cg.compute;

import std;
import cg;

export double score(Grade& g);
export void computeSort(CourseGrade& cg);

export template<typename T>
concept Numeric = std::integral<T> || std::floating_point<T>;

export template<std::ranges::forward_range R>
    requires Numeric<std::ranges::range_value_t<R>>
double median(R&& data) {
    auto temp = std::ranges::to<std::vector<double>>(data);
    if (temp.empty()) throw std::domain_error("median of an empty range");
    auto size = std::ssize(temp);
    auto mid = temp.begin() + size / 2;
    std::ranges::nth_element(temp, mid);
    if (size % 2 != 0) return *mid;
    auto left_max = std::ranges::max_element(temp.begin(), mid);
    return std::midpoint(*left_max, *mid);
}
