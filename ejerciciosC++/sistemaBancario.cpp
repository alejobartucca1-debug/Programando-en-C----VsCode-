#include <iostream>
#include <iomanip>
#include <limits> 

void mostrarSaldo(double saldo);
double deposito();
double retirar(double saldo);


int main(){

    double saldo = 500;
    int opc = 0;


    do{
     
     std::cout<< "********************\n";
     std::cout<< "Ingrese una opcion: \n";
     std::cout<< "********************\n";
     std::cout<< "1. Mostrar saldo\n";
     std::cout<< "2. Depositar Dinero\n";
     std::cout<< "3. Retirar Dinero\n";
     std::cout<< "4. Salir\n";
     std::cin >> opc;

       if(!std::cin >> opc){
         std::cin.clear();
         std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
         std::cout << "Entrada no valida! \n Intente de nuevo.\n";
         continue;
        }
        
     switch(opc){
        case 1:
        mostrarSaldo(saldo);
        break;
        case 2:
        saldo += deposito();
        mostrarSaldo(saldo);
        break;
        case 3:
        saldo -= retirar(saldo);
        mostrarSaldo(saldo);
        break;
        case 4:
        std::cout << "Muchas Gracias por su visita\n";
        break; 
        default:
        std::cout <<"Seleccione una opcion valida\n";

     }
            
    }while(opc != 4);


 return 0;
}

void mostrarSaldo(double saldo){
    std::cout << "Su Balance es: $" << std::setprecision(2) << std::fixed << saldo << '\n';

}

double deposito(){
    double monto = 0;

    std::cout <<"Ingrese el monto a depositar: ";
    std::cin >> monto; // retornar un monto negativo estariamos retirando, y no es bueno aca

    if(monto > 0){
        return monto;

    }
    else{
        return 0;

    }

}

double retirar(double saldo){
    
    double monto = 0;

    std::cout << "Ingrese el monto a retirar: ";
    std::cin >> monto;

    if(monto <= 0){
        std::cout << "Saldo Insuficiente " << saldo << "\n";
        return 0;
    }
    else if(monto < 0){
        std::cout << "Operacion no valida\n";
        return 0;
    }
    else{
        return monto;
    }
}