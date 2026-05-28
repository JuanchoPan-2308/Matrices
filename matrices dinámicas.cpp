#include<iostream>
#include<vector>
#include<fstream>
#include<sstream>

using namespace std;
int main (){
    string empresas[5] = {
        "Microsoft", "Apple", "Google", "Warner", "Disney"
    };
    int Total = 0;
    string linea;
    ifstream datos2023("Input/ingresos-2023.csv");
	ifstream datos2024("Input/ingresos-2024.csv");
	ifstream datos2025("Input/ingresos-2025.csv");	
	ofstream Ingresos("Output/Salida.txt");
    vector<int> Totales2023;
    vector<int> Totales2024;
    vector<int> Totales2025;
    vector<vector<int>> matriz2023(5, vector<int>(12, 0));
    vector<vector<int>> matriz2024(5, vector<int>(12, 0));
    vector<vector<int>> matriz2025(5, vector<int>(12, 0));
    
    
    if(datos2023.is_open() && datos2024.is_open() && datos2025.is_open() && Ingresos.is_open()){
    	
    	int fila = 0;
    	
    	while(getline(datos2023, linea) && fila < 5){
    		stringstream ss1(linea);
    		string valor;
    		int columna = 0;
    		while(getline(ss1, valor, ',') && columna < 12){
    			matriz2023[fila][columna] = stoi(valor);
    			columna++;
			}
			fila++;
		}
    	
		for(int i = 0; i < 5; i++){
			for(int j = 0; j < 12; j++){
				Total = matriz2023[i][j] + Total;
			}
			Totales2023.push_back(Total);
			Total = 0;
		}
		Ingresos<<"Año 2023: "<<endl;
		for(int i = 0; i < 5; i++){
			Ingresos<<"\tEl ingreso total de "<< empresas[i]<<" fue: "<<Totales2023[i]<<endl;
		}
		//Empieza el otro archivo
		fila = 0;
    	
    	while(getline(datos2024, linea) && fila < 5){
    		stringstream ss1(linea);
    		string valor;
    		int columna = 0;
    		while(getline(ss1, valor, ',') && columna < 12){
    			matriz2024[fila][columna] = stoi(valor);
    			columna++;
			}
			fila++;
		}
    	
		for(int i = 0; i < 5; i++){
			Total = 0;
			for(int j = 0; j < 12; j++){
				Total = matriz2024[i][j] + Total;
			}
			Totales2024.push_back(Total);
			
		}
		Ingresos<<"Año 2024: "<<endl;
		for(int i = 0; i < 5; i++){
			Ingresos<<"\tEl ingreso total de "<< empresas[i]<<" fue: "<<Totales2024[i]<<endl;
		}
		//Empieza el último archivo
		fila = 0;
    	
    	while(getline(datos2025, linea) && fila < 5){
    		stringstream ss1(linea);
    		string valor;
    		int columna = 0;
    		while(getline(ss1, valor, ',') && columna < 12){
    			matriz2025[fila][columna] = stoi(valor);
    			columna++;
			}
			fila++;
		}
    	
		for(int i = 0; i < 5; i++){
			Total = 0;
			for(int j = 0; j < 12; j++){
				Total = matriz2025[i][j] + Total;
			}
			Totales2025.push_back(Total);
			
		}
		Ingresos<<"Año 2025: "<<endl;
		for(int i = 0; i < 5; i++){
			Ingresos<<"\tEl ingreso total de "<< empresas[i]<<" fue: "<<Totales2025[i]<<endl;
		}
		Ingresos<<endl;
		Ingresos<<"\tJunto total:"<<endl;
		for(int i = 0; i < 5; i++){
			Ingresos<<"\t\tEl total de "<< empresas[i]<<" en los tres años fue de: "<<Totales2025[i]+Totales2024[i]+Totales2023[i]<<endl;
		}
		datos2023.close();
		datos2024.close();
		datos2025.close();
		Ingresos.close();
		cout<<"Archivos abiertos correctamente"<<endl;
	}else{
		cout<<"Error al abrir el archivo"<<endl;
	}
 
}
