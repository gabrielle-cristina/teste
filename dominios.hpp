#ifndef DOMINIOS_HPP_INCLUDED
#define DOMINIOS_HPP_INCLUDED

using namespace std;

class CodigoCliente{
private:
    static const int LIMITE = 5; //valor máximo permitido para o código
    int valor; //Armazena o valor do código
    bool validar (int); //método privado para validar o valor
public:
    bool setValor(int); //Método público para atribuir valor
    int getValor(); //Método público para obter valor

};

inline int CodigoCliente::getValor(){  //Implementação inline do getValor (definida diretamente no header) INLINE É UMA SUGESTÃO PARA O COMPILADOR: "EM VEZ DE CHAMAR ESSA FUNÇÃO, COPIE SEU CÓDIGO DIRETAMENTE ONDE ELA É USADA"
    return valor; //QUANDO USAR INLINE: FUNÇÕES MUITO PEQUENAS 1-3 LINHAS, FUNÇÕES CHAMADAS MUITAS VEZES, GETTERS SIMPLES COMO getValor(), funções no header
}

#endif // DOMINIOS_HPP_INCLUDED
