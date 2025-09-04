
#include <iostream>
using namespace std;

int row, column;

string flota[5] = {"B", "S", "D", "C", "P"};
int flotaValores[5] = {1, 2, 3, 4, 5};
int gano = 0;

string tablero1[10][10] = {
        {"A", "A", "A", "A", "A", "A", "A", "A", "A", "P"},
        {"A", "C", "A", "A", "A", "A", "A", "A", "A", "P"},
        {"A", "C", "A", "A", "A", "A", "A", "A", "A", "P"},
        {"A", "C", "A", "A", "A", "A", "A", "A", "A", "P"},
        {"A", "C", "A", "A", "A", "A", "A", "A", "A", "P"},
        {"A", "A", "A", "A", "D", "D", "D", "A", "A", "A"},
        {"A", "A", "A", "A", "A", "A", "A", "A", "A", "A"},
        {"A", "A", "A", "A", "A", "A", "A", "A", "A", "A"},
        {"A", "A", "A", "A", "A", "A", "S", "S", "A", "A"},
        {"A", "B", "A", "A", "A", "A", "A", "A", "A", "A"}
};


string tablero2[10][10] = {
        {"A", "A", "A", "A", "A", "A", "A", "A", "A", "A"},
        {"A", "A", "A", "A", "A", "A", "A", "A", "A", "A"},
        {"A", "A", "A", "A", "A", "A", "A", "A", "A", "A"},
        {"A", "A", "A", "A", "A", "A", "A", "A", "A", "A"},
        {"A", "A", "A", "A", "A", "A", "A", "A", "A", "A"},
        {"A", "A", "A", "A", "A", "A", "A", "A", "A", "A"},
        {"A", "A", "A", "A", "A", "A", "A", "A", "A", "A"},
        {"A", "A", "A", "A", "A", "A", "A", "A", "A", "A"},
        {"A", "A", "A", "A", "A", "A", "A", "A", "A", "A"},
        {"A", "A", "A", "A", "A", "A", "A", "A", "A", "A"}
};


void mostrarTablero () {
	for (int r = 0; r <= 9; r++){
		for(int c = 0; c <= 9; c++){
			cout<<tablero2[c][r]<<"\t";
		}
		cout<<endl;
	}
}

int main () {
	while(true){
	
		cout<<"Ingrese la fila [0 - 9] ";
		cin>>row;
		cout<<"Ingrese la columna: [0 - 9] ";
		cin>>column;

		for(int i = 0; i <= 4; i++){
			if(tablero1[row][column] == flota[i]){
				tablero2[row][column] = "I";
				tablero1[row][column] = "I";
				flotaValores[i]--;


				
			
			}
			else{
				tablero2[row][column] = "X";
				tablero1[row][column] = "X";
			
			}
		
		}	
		mostrarTablero();
		for(int i = 0; i <= 4; i++){
			if(flotaValores[i] == 0){
				gano++;
					if(gano >= 5){
					cout<<"Gano0"<<endl;
					break;
				}
			}
		}	
	}
}



