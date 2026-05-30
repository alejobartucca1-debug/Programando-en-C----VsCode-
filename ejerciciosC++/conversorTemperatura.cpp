#include <iostream>

int main(){

   double temp;
   char op;
   
   //INTERFAZ
   std::cout << "***** CONVERSOR DE TEMPERATURA *****\n";
   std::cout << "F = Fahrenheit\n";
   std::cout << "C = Celsius\n";
   std::cout << "A que unidad te gustaria convertir? ";
   std::cin >> op;

   // DESARROLLO
   if(op == 'F' || op == 'f'){
    std::cout << "Ingrese la temperatura en Celsius: ";
    std::cin >> temp;

    temp = 1.8 * temp + 32;
    std::cout << "La temperatura es " << temp << " Grados Fahrenheit\n"; 
   }
   else if(op == 'C' || op == 'c'){
    std::cout << "Ingrese la temperatura en Fahrenheit: ";
    std::cin >> temp;

    temp = (temp - 32) / 1.8;
    std::cout << "La temperatura es " << temp << " Grados Celsius\n";
   }
   else{
    std::cout << "Por favor ingrese solo C o F\n";
   }
  
   std::cout << "************************************";



    return 0;
}