#include "Resolution.hpp"

std::string Resolution::takeFonction()
{
    std::cout << "Entrez la fonction : " << std::endl;
    std::cin >> fonct;
}
void Resolution::conversion(double &x)
{
    char variable;
    int nombre = 0;
    bool estNombre = 0;
    for (int i = 0; i < fonct.size(); i++)
    {
        if (fonct[i] >= '0' && fonct[i] < '9')
        {
            nombre = nombre * 10 + (fonct[i] - '0');
            estNombre = true;
        }
        else
        {
            if (estNombre)
            {
                nombres.push_back(nombre);
                nombre = 0;
                estNombre = false;
            }
        }
    }
    if (estNombre)
    {
        nombres.push_back(nombre);
    }

    for (int i = 0; i < fonct.size(); i++)
    {
        if (fonct[i] == '*' || fonct[i] == '+' || fonct[i] == '-' || fonct[i] == '/')
        {
            signes.push_back(fonct[i]);
        }
        else if (fonct[i] == 'x')
        {
            variable = fonct[i];
            x = variable - '0';
        }
    }
}
double Resolution::calculDerive(double &x)
{
    return 2 * x;
}
void Resolution::TakeBorn(double &a, double &b)
{
    std::cout << "Entrez la borne a : ";
    std::cin >> a;
    std::cout << "Entrez la borne b : ";
    std::cin >> b;
}
void Resolution::testContinuite(double &a, double &b)
{
    double lim_a = fonction(a);
    double lim_b = fonction(b);
    if (std::isfinite(lim_a) && std::isfinite(lim_b))
    {
        std::cout << "La fonction f est continu sur l'intervalle [" << a << "," << b << "]" << std::endl;
    }
    else
    {
        std::cout << "La fonction f n'est pas continu sur l'intervalle [" << a << "," << b << "]" << std::endl;
    }
}
void Resolution::testDerivabilite(double &a, double &b)
{
}

void Resolution::testBorne(double &a, double &b)
{
    double l, k;
    bool valide = 0;
    while (!valide)
    {
        if (fonction(a) * fonction(b) > 0)
        {
            std::cout << "Intervalle [" << a << "," << b << "]" << " non valide " << std::endl;
            std::cout << "Retaper un autre borne : " << std::endl;
            std::cout << "Tapez le debut de l'intervalle : ";
            std::cin >> l;
            std::cout << "tapez la fin de l'intervalle : ";
            std::cin >> k;
            a = l;
            b = k;
        }
        else
        {
            valide = 1;
        }
    }
}
void Resolution::calculSolution(double &a, double &b)
{
    double eps = 0.001;
    double xn_1;
    double xn = a;
    double diff;

    do
    {
        xn_1 = xn - (Resolution::fonction(xn) / Resolution::derive(xn));
        diff = fabs(xn_1 - xn);
        xn = xn_1;
    } while (diff >= eps);
    std::cout << "La solution est : " << xn_1 << std::endl;
}