#include <iostream>
#include <stdio.h>
#include <windows.h>
#include <conio.h>
#include <stdlib.h>
#include <string>
using namespace std;

void gotoxy(int x, int y){
     HANDLE hcon;
     hcon = GetstdHandle(STD_OUTPUNT_HANDLE);
     COORD dwPos;
     dwPos.X = x;
     dwPos.Y = y;
     SetConsoleCursorPosition(hcon, dwPos);
     }
     void dibujar_rect(int x, int y, int n){
          for(int i=0; i<n; i++){
                  for(int j=0; j<n; j++){
                          if (i == 0 || i == n-1 || j == 0 || j == n-1){
                               gotoxy(x+j, y+i);
                                cout<<"#";
                  
                  }       }
          
          
      }   }    
      
      
      int main(){
          char op;
          
          const string YEAR = "2007";
          cout << "Grafico de un rectangulo sin relleno"<<endl;
          
          do {
              int rect_x = 3;
              int rect_y = 4;
              int rect_n = 8;
              
              dibujar_rect(rect_x; rect_y, rect_n);
              int text_x = (rect_x + (rect_n / 2)) - (YEAR.length() / 2);
              
              int text_y = rect_y + (rect_n / 2);
              
              gotoxy(text_x, text_y);
              cout << YEAR;
              
              gotoxy(0; rect_y + rect_n + 1);
              
              cout<<endl<<"Desea seguir con la ejecucion del programa?:(PARA CONTINUAR PRESIONE S O s)"<<endl;
              cin>>op;
              if (op== 's' || op == 'S'){
                       system("cls");
                       
                       }
                       
                       }
                       
                       while(op=='s'||op=='S');
                       
                       cout<<"Cerrando Programa..."<<endl;
                       
                       return 0;
                       
                       }
