#ifndef RESOLUTION
#define RESOLUTION
#include <cmath>
#include <iostream>
#include <vector>

class Resolution
{
public:
    std::string takeFonction();
    void conversion(double &x);
    double fonction(double &x);
    double calculDerive(double &x);
    void TakeBorn(double &a, double &b);
    void testBorne(double &a, double &b);
    void testContinuite(double &a, double &b);
    void testDerivabilite(double &a, double &b);
    void calculSolution(double &a, double &b);

private:
    std::string fonct;
    std::string derive;
    std::vector<int> nombres;
    std::vector<char> signes;
};

#endif