#include "BancoDePalavras.h"

#include <iostream>
#include <fstream>
using std::cout;
using std::endl;

BancoDePalavras::BancoDePalavras()
{
    arquivo = "BancoDePalavras.txt";
}

bool BancoDePalavras::carregar()
{
    return false;
}
void BancoDePalavras::listar()
{
    std::string linha = "";
    std::ifstream MyReadFile(arquivo);

    if(!MyReadFile.is_open()){
        std::cerr<<"Erro ao abrir arquivo"<<arquivo<<std::endl;
    }

    while (getline(MyReadFile, linha))
    {
        cout <<linha<<endl;
    }
}

int main()
{

    BancoDePalavras banco = BancoDePalavras();
    banco.listar();
    return 0;
}