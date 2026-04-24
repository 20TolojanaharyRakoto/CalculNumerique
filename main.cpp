#include "Resolution.hpp"

int main()
{
    double a, b;
    Resolution r;
    r.TakeBorn(a, b);
    r.testContinuite(a, b);
    r.testBorne(a, b);
    r.calculSolution(a, b);
    return 0;
}