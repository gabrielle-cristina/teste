#include "dominios.hpp"

//METODO QUE VALIDA SE O VALOR ESTÁ DENTRO DO LIMITE PERMITIDO
bool CodigoCliente::validar(int valor){
    if (valor>LIMITE)
        return false;  //VALOR INVÁLIDO SE FOR MAIOR QUE LIITE
    return true; //VALOR VÁLIDO

}

//MÉTODO QUE TENTA ATRIBUIR UM VALOR AO CÓDIGO
bool CodigoCliente::setValor(int valor){
    if(!validar(valor)) //Primeiro valida o valor
        return false; //Retorna falso se for inválido

    this->valor = valor; //ATRIBUI O VALOR A VARIÁVEL MEMBRO
    return true; //RETORNA TRUE INDICANDO SUCESSO

}
