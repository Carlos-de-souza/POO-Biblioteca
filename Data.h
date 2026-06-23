#ifndef DATA_H
#define DATA_H
#include <iostream>

using std::cout;
using std::endl;
class Data
{
private:
    int dia, mes, ano;

public:
    Data(int dia, int mes, int ano);
    int getDia() const;
    int getMes() const;
    int getAno() const;
    void setDia(const int dia);
    void setMes(const int mes);
    void setAno(const int ano);
    void exibirData() const;
};

#endif // DATA_H