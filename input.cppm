export module cg.input;

import std;
import cg; 

export void read(CourseGrade& cg);
export std::istream& operator>>(std::istream& is, Grade& g);
