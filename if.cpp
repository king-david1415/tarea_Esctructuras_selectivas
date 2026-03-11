#include <iostream>

using namespace std;
main() {
	/*
	//EJERCICIO 1
  //numero es positivo o negativo
  int num = 0;
  cout << "Ingrese el Numero:";
  cin >> num;
  if (num > 0) { // >e
    
    cout << "Positivo" << endl;
  } else { //<=0
    if (num == 0) { // @
      cout << "Neutro" << endl;
    } else { //<0
      cout << "Negativo" << endl;
    }
  }
  
  
  //EJERCICIO 2
  
  
  string pais="";
  cout<<"Ingrese el pais:";
  cin>>pais;
  if (pais == "guatemala") {
    cout<<"yo soy de "<<pais<<" mi pais"<<endl;
  } else {
    cout<<pais<<endl;
  }
  
  //EJERCICIO 3
  
   //determinar si un numero es par o impar
  int num = 0;
  cout << "Ingrese Numero: ";
  cin >> num;
  // dividir un numero entre dos su residuo es cero entonces es par caso contrario es impar
  if ((num % 2) == 0) {
    cout << "Par" << endl;
  } else {
    cout << "Impar" << endl;
  }
  
  //EJERCICIO 4
  
  char lapiz, lapicero;
  cout << "Trae Lapiz (s/n):";
  cin >> lapiz;
  cout << "Trae lapicero (s/n):";
  cin >> lapicero;
  if (lapiz == 's' || lapicero == 's') {
    cout << "Ingresa" << endl;
  } else {
    cout << "Lo siento no puede Ingresar" << endl;
  }
*/

//EJERCICIO SWITCH
 int codigo = 0;
  cout << "Ingrese codigo de area:";
  cin >> codigo;
  switch (codigo) {
  case 501:
    cout << "Belice" << endl;
    break;
  case 502:
    cout << "Guatemala " << endl;
    break;
  case 503:
    cout << "El Salvador" << endl;
    break;
  case 504:
    cout << "Honduras " << endl;
    break;
  case 505:
    cout << "Nicaragua " << endl;
    break;
  case 506:
    cout << "Costa Rica" << endl;
    break;
  case 507:
    cout << "Panama " << endl;
    break;
  default:
  	cout << "Este codigo no es de centroamerica" << endl;
  }


  
}
