#include <iostream>
#include <fstream>
#include <istream>
#include <ostream>
#include <vector>
#include <string>
using namespace std;

class Grade
{
public:
    void AddGrades( vector<float> grades )
    {
        this->grade_list = grades;
    }

    vector<float> GetGrades()
    {
        return this->grade_list;
    }

    friend ostream& operator<<( ostream& out, const Grade& grade );
    friend istream& operator>>( istream& in, Grade& grade );

private:
    vector<float> grade_list;
};

ostream& operator<<( ostream& out, const Grade& grade )
{
    // TODO: Implement me!
    out << "[";
    for ( size_t i = 0; i < grade.grade_list.size(); i++ )          // SOLUTION
    {                                                               // SOLUTION
        if ( i != 0 ) { out << ", "; }                              // SOLUTION
        out << i << " = " << grade.grade_list[i];                   // SOLUTION
    }                                                               // SOLUTION
    out << "]";
    return out;
}

istream& operator>>( istream& in, Grade& grade )
{
    // TODO: Implement me!
    float new_grade;
    in >> new_grade;                                                // SOLUTION
    grade.grade_list.push_back( new_grade );                        // SOLUTION
    return in;
}

int main()
{
    Grade rai_grades;

    cout << "Enter three grades (0.0 to 4.0), separated by spaces: ";
    cin >> rai_grades;
    cin >> rai_grades;
    cin >> rai_grades;

    cout << endl << "rai_grades: ";
    cout << rai_grades << endl;

    return 0;
}
