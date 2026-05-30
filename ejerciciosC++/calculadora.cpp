#include <iostream>

int main(){
 
    char op;
    double num1;
    double num2;
    double resultado;

    std::cout << "########## CALCULADORA ##########\n";

    std::cout << "Ingrese (+ - * /): ";
    std::cin >> op;

    std::cout << "Ingrese el Numero #1: ";
    std::cin >> num1;

    std::cout << "Ingrese el Numero #2: ";
    std::cin >> num2;

    switch(op){
        case '+':
         resultado = num1 + num2;
         std::cout <<"El Resultado es: "<< resultado << std::endl;
         break;
        case '-':
         resultado = num1 - num2;
         std::cout << "El Resultado es: "<< resultado << std::endl;
         break;
        case '*':
         resultado = num1*num2; 
         std::cout << "El Resultado es: "<< resultado << std::endl;
         break;
        case '/':
         if(num2 == 0){
            std::cout <<"ERROR!\n";
         }
         else{
            resultado = num1/num2;
         std::cout << "El Resultado es: "<< resultado << std::endl;
         }
         break;
    default:
     std::cout << "ERROR\n";   
    }


    std::cout << "#################################";
    return 0;
}