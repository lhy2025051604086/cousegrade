import std;
import cg;
import cg.input;
import cg.compute;
import cg.print;

int main() {
    CourseGrade courseGrade;
    try {
        read(courseGrade);
        computeSort(courseGrade);
        print(courseGrade);
    } catch (const std::exception& e) {
        std::println("error: {}", e.what());
    }
    return 0;
}
