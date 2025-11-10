#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <string.h>
#include <conio.h>
#include <locale.h>
#include <math.h>

//VARIABLES PARA GRÁFICAS
short int colorConversor;
char nombreConversor[29], nombreSistemaInicial[11], nombreSistemaFinal[11];
//VARIABLES DE ENTRADA Y SALIDA
char caracter, resultado[51], arregloCaracter[50], signo;
short int arregloNumerico[50], limiteEntrada, limiteSalida;
//VARIABLES DE CONVERSION
short int baseInicial, baseFinal, posicionEntrada, posicionSalida, arregloConversor[50];
unsigned long long acumuladorConversor;
double acumuladorReal;
//OTRAS VARIABLES
short int funcion;
char respuesta;

//GRÁFICAS

//Función gotoxy, sirve para mover el cursor a ciertas coordenadas dentro de la consola
void cursor (int x,int y) {
	HANDLE hcon;
	hcon = GetStdHandle(STD_OUTPUT_HANDLE);
	COORD dwPos;
	dwPos.X = x;
	dwPos.Y = y;
	SetConsoleCursorPosition(hcon,dwPos);
}

void pantallaPortada() {
    system("cls");
    system("color 78");
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),0x11);
    cursor(10,2);
    printf("                                                            ");
    cursor(10,3);
    printf("                                                            ");
    cursor(10,4);
    printf("                                                            ");
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),0xff);
    cursor(10,5);
    printf("                                                            ");
    cursor(10,6);
    printf("                                                            ");
    cursor(10,7);
    printf("                                                            ");
    cursor(10,8);
    printf("                                                            ");
    cursor(10,9);
    printf("                                                            ");
    cursor(10,10);
    printf("                                                            ");
    cursor(10,11);
    printf("                                                            ");
    cursor(10,12);
    printf("                                                            ");
    cursor(10,13);
    printf("                                                            ");
    cursor(10,14);
    printf("                                                            ");
    cursor(10,15);
    printf("                                                            ");
    cursor(10,16);
    printf("                                                            ");
    cursor(10,17);
    printf("                                                            ");
    cursor(10,18);
    printf("                                                            ");
    cursor(10,19);
    printf("                                                            ");
    cursor(10,20);
    printf("                                                            ");
    cursor(10,21);
    printf("                                                            ");
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),0x33);
    cursor(10,22);
    printf("                                                            ");
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),0x88);
    cursor(70,3);
    printf(" ");
    cursor(70,4);
    printf(" ");
    cursor(70,5);
    printf(" ");
    cursor(70,6);
    printf(" ");
    cursor(70,7);
    printf(" ");
    cursor(70,8);
    printf(" ");
    cursor(70,9);
    printf(" ");
    cursor(70,10);
    printf(" ");
    cursor(70,11);
    printf(" ");
    cursor(70,12);
    printf(" ");
    cursor(70,13);
    printf(" ");
    cursor(70,14);
    printf(" ");
    cursor(70,15);
    printf(" ");
    cursor(70,16);
    printf(" ");
    cursor(70,17);
    printf(" ");
    cursor(70,18);
    printf(" ");
    cursor(70,19);
    printf(" ");
    cursor(70,20);
    printf(" ");
    cursor(70,21);
    printf(" ");
    cursor(70,22);
    printf(" ");
    cursor(11,23);
    printf("                                                            ");
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),0x1f);
    cursor(21,3);
    printf("CONVERSOR DE SISTEMAS NUMERICOS V1.1.2");
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),0xf0);
    cursor(27,6);
    printf("Descripción del programa:");
    cursor(12,8);
    printf("Este programa tiene como función convertir números a");
    cursor(12,9);
    printf("distintos sistemas numéricos como el binario, decimal y");
    cursor(12,10);
    printf("hexadecimal. Este programa solo soporta números enteros.");
    cursor(33,12);
    printf("Integrantes:");
    cursor(12,14);
    printf("+ Carlos Arce de la Torre");
    cursor(40,14);
    printf("+ Luis Abner Arce Salgado");
    cursor(12,16);
    printf("+ David Beltran Cuevaz");
    cursor(40,16);
    printf("+ Diego Calderón Flores");
    cursor(12,18);
    printf("+ Ricardo Cárdenas Guevara");
    cursor(40,18);
    printf("+ Alejandro Flores Ortiz");
    cursor(23,20);
    printf("Presione una tecla para continuar");
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),0x3f);
    cursor(20,22);
    printf("Universidad Tecnológica Emiliano Zapata");
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),0x77);
    cursor(79,24);
}

void pantallaSalir() {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),0x00);
    cursor(21,9);
    printf("                                      ");
    cursor(21,10);
    printf("                                      ");
    cursor(21,11);
    printf("                                      ");
    cursor(21,12);
    printf("                                      ");
    cursor(21,13);
    printf("                                      ");
    cursor(21,14);
    printf("                                      ");
    cursor(21,15);
    printf("                                      ");
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),0x77);
    cursor(59,10);
    printf(" ");
    cursor(59,11);
    printf(" ");
    cursor(59,12);
    printf(" ");
    cursor(59,13);
    printf(" ");
    cursor(59,14);
    printf(" ");
    cursor(59,15);
    printf(" ");
    cursor(22,16);
    printf("                                      ");
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),0x0f);
    cursor(23,11);
    printf("Está a punto de cerrar el programa");
    cursor(28,13);
    printf("¿Desea continuar? [S/N]");
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),0x77);
    cursor(79,24);
}

void pantallaMenu() {
    system("cls");
    system("color 78");
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),0x00);
    cursor(10,2);
    printf("                                                            ");
    cursor(10,3);
    printf("                                                            ");
    cursor(10,4);
    printf("                                                            ");
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),0xff);
    cursor(10,5);
    printf("                                                            ");
    cursor(10,6);
    printf("                                                            ");
    cursor(10,7);
    printf("                                                            ");
    cursor(10,8);
    printf("                                                            ");
    cursor(10,9);
    printf("                                                            ");
    cursor(10,10);
    printf("                                                            ");
    cursor(10,11);
    printf("                                                            ");
    cursor(10,12);
    printf("                                                            ");
    cursor(10,13);
    printf("                                                            ");
    cursor(10,14);
    printf("                                                            ");
    cursor(10,15);
    printf("                                                            ");
    cursor(10,16);
    printf("                                                            ");
    cursor(10,17);
    printf("                                                            ");
    cursor(10,18);
    printf("                                                            ");
    cursor(10,19);
    printf("                                                            ");
    cursor(10,20);
    printf("                                                            ");
    cursor(10,21);
    printf("                                                            ");
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),0x0f);
    cursor(10,22);
    printf("                                                            ");
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),0x88);
    cursor(70,3);
    printf(" ");
    cursor(70,4);
    printf(" ");
    cursor(70,5);
    printf(" ");
    cursor(70,6);
    printf(" ");
    cursor(70,7);
    printf(" ");
    cursor(70,8);
    printf(" ");
    cursor(70,9);
    printf(" ");
    cursor(70,10);
    printf(" ");
    cursor(70,11);
    printf(" ");
    cursor(70,12);
    printf(" ");
    cursor(70,13);
    printf(" ");
    cursor(70,14);
    printf(" ");
    cursor(70,15);
    printf(" ");
    cursor(70,16);
    printf(" ");
    cursor(70,17);
    printf(" ");
    cursor(70,18);
    printf(" ");
    cursor(70,19);
    printf(" ");
    cursor(70,20);
    printf(" ");
    cursor(70,21);
    printf(" ");
    cursor(70,22);
    printf(" ");
    cursor(11,23);
    printf("                                                            ");
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),0x0f);
    cursor(21,3);
    printf("CONVERSOR DE SISTEMAS NUMERICOS V1.1.2");
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),0xf0);
    cursor(20,6);
    printf("Seleccione la acción que desee realizar");
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),0x1f);
    cursor(23,8);
    printf(" 1");
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),0x2f);
    cursor(23,10);
    printf(" 2");
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),0x3f);
    cursor(23,12);
    printf(" 3");
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),0x4f);
    cursor(23,14);
    printf(" 4");
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),0x5f);
    cursor(23,16);
    printf(" 5");
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),0x6f);
    cursor(23,18);
    printf(" 6");
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),0x8f);
    cursor(23,20);
    printf(" 7");
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),0xf0);
    cursor(26,8);
    printf("Convertir decimal a binario");
    cursor(26,10);
    printf("Convertir decimal a hexadecimal");
    cursor(26,12);
    printf("Convertir binario a decimal");
    cursor(26,14);
    printf("Convertir binario a hexadecimal");
    cursor(26,16);
    printf("Convertir hexadecimal a decimal");
    cursor(26,18);
    printf("Convertir hexadecimal a binario");
    cursor(26,20);
    printf("Salir del programa");
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),0x7f);
    cursor(79,24);
}

void pantallaConversor() {
    system("cls");
    system("color 78");
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),colorConversor);
    cursor(10,2);
    printf("                                                            ");
    cursor(10,3);
    printf("                                                            ");
    cursor(10,4);
    printf("                                                            ");
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),0xff);
    cursor(10,5);
    printf("                                                            ");
    cursor(10,6);
    printf("                                                            ");
    cursor(10,7);
    printf("                                                            ");
    cursor(10,8);
    printf("                                                            ");
    cursor(10,9);
    printf("                                                            ");
    cursor(10,10);
    printf("                                                            ");
    cursor(10,11);
    printf("                                                            ");
    cursor(10,12);
    printf("                                                            ");
    cursor(10,13);
    printf("                                                            ");
    cursor(10,14);
    printf("                                                            ");
    cursor(10,15);
    printf("                                                            ");
    cursor(10,16);
    printf("                                                            ");
    cursor(10,17);
    printf("                                                            ");
    cursor(10,18);
    printf("                                                            ");
    cursor(10,19);
    printf("                                                            ");
    cursor(10,20);
    printf("                                                            ");
    cursor(10,21);
    printf("                                                            ");
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),colorConversor);
    cursor(10,22);
    printf("                                                            ");
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),0x88);
    cursor(70,3);
    printf(" ");
    cursor(70,4);
    printf(" ");
    cursor(70,5);
    printf(" ");
    cursor(70,6);
    printf(" ");
    cursor(70,7);
    printf(" ");
    cursor(70,8);
    printf(" ");
    cursor(70,9);
    printf(" ");
    cursor(70,10);
    printf(" ");
    cursor(70,11);
    printf(" ");
    cursor(70,12);
    printf(" ");
    cursor(70,13);
    printf(" ");
    cursor(70,14);
    printf(" ");
    cursor(70,15);
    printf(" ");
    cursor(70,16);
    printf(" ");
    cursor(70,17);
    printf(" ");
    cursor(70,18);
    printf(" ");
    cursor(70,19);
    printf(" ");
    cursor(70,20);
    printf(" ");
    cursor(70,21);
    printf(" ");
    cursor(70,22);
    printf(" ");
    cursor(11,23);
    printf("                                                            ");
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),0x88);
    cursor(13,8);
    printf("                                                      ");
    cursor(13,9);
    printf("                                                      ");
    cursor(13,10);
    printf("                                                      ");
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),colorConversor);
    cursor(25,3);
    printf("%s",nombreConversor);
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),0xf0);
    cursor(12,6);
    printf("Ingrese un número %s para convertirlo a %s",nombreSistemaInicial, nombreSistemaFinal);
    cursor(20,12);
    printf("Presione Esc para borrar o salir al menú");
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),0x8f);
    cursor(15,9);
}

void pantalllaResultado() {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),0xf0);
    cursor(12,12);
    printf("El resultado de la conversión es:               ");
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),0x8f);
    cursor(13,14);
    printf("                                                      ");
    cursor(13,15);
    printf("                                                      ");
    cursor(13,16);
    printf("                                                      ");
    cursor(15,15);
    printf("%s",resultado);
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),0xf0);
    cursor(12,19);
    printf("Presione Enter para covertir otro número o presione Esc");
    cursor(12,20);
    printf("para regresar al menú");
    cursor(79,24);
}

void pantallaInvalido() {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),0xcf);
    cursor(24,10);
    printf("                                ");
    cursor(24,11);
    printf("                                ");
    cursor(24,12);
    printf("                                ");
    cursor(24,13);
    printf("                                ");
    cursor(24,14);
    printf("                                ");
    cursor(31,12);
    printf("¡NUMERO INVALIDO!");
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),0x77);
    cursor(79,24);
}

//PROCESO PRINCIPAL
int main() {
    setlocale(LC_ALL, "");
    SetConsoleTitle("CONVERSOR DE SISTEMAS NUMERICOS");
    pantallaPortada();
    getch();
    do {
        funcion = 0;
        pantallaMenu();
        respuesta = getch();
        while ((respuesta!='1')&&(respuesta!='2')&&(respuesta!='3')&&(respuesta!='4')&&(respuesta!='5')&&(respuesta!='6')&&(respuesta!='7')) {
            respuesta = getch();
        }
        switch (respuesta) {
            case '1':
                funcion = 1;
                limiteEntrada = 15;
                colorConversor = 0x1f;
                baseInicial = 10;
                baseFinal = 2;
                strcpy(nombreConversor,"  CONVERSOR DECIMAL-BINARIO");
                strcpy(nombreSistemaInicial,"decimal");
                strcpy(nombreSistemaFinal,"binario");
                break;
            case '2':
                funcion = 2;
                limiteEntrada = 19;
                colorConversor = 0x2f;
                baseInicial = 10;
                baseFinal = 16;
                strcpy(nombreConversor,"CONVERSOR DECIMAL-HEXADECIMAL");
                strcpy(nombreSistemaInicial,"decimal");
                strcpy(nombreSistemaFinal,"hexadecimal");
                break;
            case '3':
                funcion = 3;
                limiteEntrada = 49;
                colorConversor = 0x3f;
                baseInicial = 2;
                baseFinal = 10;
                strcpy(nombreConversor,"  CONVERSOR BINARIO-DECIMAL");
                strcpy(nombreSistemaInicial,"binario");
                strcpy(nombreSistemaFinal,"decimal");
                break;
            case '4':
                funcion = 4;
                limiteEntrada = 49;
                colorConversor = 0x4f;
                baseInicial = 2;
                baseFinal = 16;
                strcpy(nombreConversor,"CONVERSOR BINARIO-HEXADECIMAL");
                strcpy(nombreSistemaInicial,"binario");
                strcpy(nombreSistemaFinal,"hexadecimal");
                break;
            case '5':
                funcion = 5;
                limiteEntrada = 15;
                colorConversor = 0x5f;
                baseInicial = 16;
                baseFinal = 10;
                strcpy(nombreConversor,"CONVERSOR HEXADECIMAL-DECIMAL");
                strcpy(nombreSistemaInicial,"hexadecimal");
                strcpy(nombreSistemaFinal,"decimal");
                break;
            case '6':
                funcion = 6;
                limiteEntrada = 12;
                colorConversor = 0x6f;
                baseInicial = 16;
                baseFinal = 2;
                strcpy(nombreConversor,"CONVERSOR HEXADECIMAL-BINARIO");
                strcpy(nombreSistemaInicial,"hexadecimal");
                strcpy(nombreSistemaFinal,"binario");
                break;
            case '7':
                pantallaSalir();
                respuesta = getch();
                while ((respuesta!='s')&&(respuesta!='S')&&(respuesta!='n')&&(respuesta!='N')) {
                    respuesta = getch();
                }
                break;
        }
        while ((funcion!=0)&&(respuesta!=27)){
            limiteSalida = limiteEntrada;
            posicionEntrada = 0;
            while (posicionEntrada!=51) {
                resultado[posicionEntrada] = '\0';
                posicionEntrada++;
            }
            posicionEntrada = 0;
            while (posicionEntrada!=50) {
                arregloCaracter[posicionEntrada] = '\0';
                posicionEntrada++;
            }
            respuesta = 13;
            posicionEntrada = 0;
            pantallaConversor();
            signo = '\0';
            caracter = '\0';
            while ((respuesta!=28)&&(respuesta!=27)&&(caracter!=13)) {
                caracter = getch();
                if ((funcion==1)||funcion==2) {
                    while ((caracter!=13)&&(caracter!=27)&&(caracter!='-')&&(caracter!='0')&&(caracter!='1')&&(caracter!='2')&&(caracter!='3')&&(caracter!='4')&&(caracter!='5')&&(caracter!='6')&&(caracter!='7')&&(caracter!='8')&&(caracter!='9')) {
                        caracter = getch();
                    }
                }
                if ((funcion==3)||funcion==4) {
                    while ((caracter!=13)&&(caracter!=27)&&(caracter!='-')&&(caracter!='0')&&(caracter!='1')) {
                        caracter = getch();
                    }
                }
                if ((funcion==5)||funcion==6) {
                    while ((caracter!=13)&&(caracter!=27)&&(caracter!='-')&&(caracter!='0')&&(caracter!='1')&&(caracter!='2')&&(caracter!='3')&&(caracter!='4')&&(caracter!='5')&&(caracter!='6')&&(caracter!='7')&&(caracter!='8')&&(caracter!='9')&&(caracter!='a')&&(caracter!='b')&&(caracter!='c')&&(caracter!='d')&&(caracter!='e')&&(caracter!='f')&&(caracter!='A')&&(caracter!='B')&&(caracter!='C')&&(caracter!='D')&&(caracter!='E')&&(caracter!='F')) {
                        caracter = getch();
                    }
                }
                while (((caracter==13)&&(posicionEntrada==0))||((caracter==13)&&(posicionEntrada==1)&&(signo=='-'))) {
                    caracter = getch();
                }
                while ((caracter=='-')&&(posicionEntrada!=0)) {
                    caracter = getch();
                }
                switch (caracter) {
                    case '-':
                        signo = '-';
                        arregloNumerico[posicionEntrada] = 0;
                        if (limiteEntrada!=50) {
                            limiteSalida++;
                        }
                        break;
                    case '0':
                        arregloNumerico[posicionEntrada] = 0;
                        break;
                    case '1':
                        arregloNumerico[posicionEntrada] = 1;
                        break;
                    case '2':
                        arregloNumerico[posicionEntrada] = 2;
                        break;
                    case '3':
                        arregloNumerico[posicionEntrada] = 3;
                        break;
                    case '4':
                        arregloNumerico[posicionEntrada] = 4;
                        break;
                    case '5':
                        arregloNumerico[posicionEntrada] = 5;
                        break;
                    case '6':
                        arregloNumerico[posicionEntrada] = 6;
                        break;
                    case '7':
                        arregloNumerico[posicionEntrada] = 7;
                        break;
                    case '8':
                        arregloNumerico[posicionEntrada] = 8;
                        break;
                    case '9':
                        arregloNumerico[posicionEntrada] = 9;
                        break;
                    case 'a':
                        arregloNumerico[posicionEntrada] = 10;
                        break;
                    case 'b':
                        arregloNumerico[posicionEntrada] = 11;
                        break;
                    case 'c':
                        arregloNumerico[posicionEntrada] = 12;
                        break;
                    case 'd':
                        arregloNumerico[posicionEntrada] = 13;
                        break;
                    case 'e':
                        arregloNumerico[posicionEntrada] = 14;
                        break;
                    case 'f':
                        arregloNumerico[posicionEntrada] = 15;
                        break;
                    case 'A':
                        arregloNumerico[posicionEntrada] = 10;
                        break;
                    case 'B':
                        arregloNumerico[posicionEntrada] = 11;
                        break;
                    case 'C':
                        arregloNumerico[posicionEntrada] = 12;
                        break;
                    case 'D':
                        arregloNumerico[posicionEntrada] = 13;
                        break;
                    case 'E':
                        arregloNumerico[posicionEntrada] = 14;
                        break;
                    case 'F':
                        arregloNumerico[posicionEntrada] = 15 ;
                        break;
                    case 27:
                        respuesta = 27;
                        break;
                }
                if ((caracter!=27)&&(posicionEntrada<limiteSalida)&&(caracter!=13)) {
                    cursor((15+posicionEntrada),9);
                    printf("%c",caracter);
                    posicionEntrada++;
                }
                if ((caracter==27)&&(posicionEntrada!=0)) {
                    respuesta = 28;
                }
            }
            posicionEntrada--;
            if ((caracter!=27)) {
                acumuladorConversor = 0;
                acumuladorReal = 0;
                posicionSalida = 0;
                while (posicionEntrada!=-1) {
                    acumuladorReal = acumuladorReal + (arregloNumerico[posicionEntrada]*(pow(baseInicial,posicionSalida)));
                    posicionEntrada--;
                    posicionSalida++;
                }
                acumuladorConversor = acumuladorReal;
                posicionEntrada = 0;
                posicionSalida = 0;
                while ((acumuladorConversor!=1)&&(acumuladorConversor!=0)) {
                    arregloConversor[posicionEntrada] = acumuladorConversor%baseFinal;
                    acumuladorConversor = acumuladorConversor/baseFinal;
                    posicionEntrada++;
                }
                arregloConversor[posicionEntrada] = acumuladorConversor;
                while (posicionEntrada!=-1) {
                    arregloNumerico[posicionSalida] = arregloConversor[posicionEntrada];
                    posicionEntrada--;
                    posicionSalida++;
                }
                limiteSalida = posicionSalida;
                posicionSalida = 0;
                posicionEntrada = 0;
                while (posicionEntrada<limiteSalida) {
                    switch (arregloNumerico[posicionEntrada]) {
                        case 0:
                            arregloCaracter[posicionSalida] = '0';
                            break;
                        case 1:
                            arregloCaracter[posicionSalida] = '1';
                            break;
                        case 2:
                            arregloCaracter[posicionSalida] = '2';
                            break;
                        case 3:
                            arregloCaracter[posicionSalida] = '3';
                            break;
                        case 4:
                            arregloCaracter[posicionSalida] = '4';
                            break;
                        case 5:
                            arregloCaracter[posicionSalida] = '5';
                            break;
                        case 6:
                            arregloCaracter[posicionSalida] = '6';
                            break;
                        case 7:
                            arregloCaracter[posicionSalida] = '7';
                            break;
                        case 8:
                            arregloCaracter[posicionSalida] = '8';
                            break;
                        case 9:
                            arregloCaracter[posicionSalida] = '9';
                            break;
                        case 10:
                            arregloCaracter[posicionSalida] = 'A';
                            break;
                        case 11:
                            arregloCaracter[posicionSalida] = 'B';
                            break;
                        case 12:
                            arregloCaracter[posicionSalida] = 'C';
                            break;
                        case 13:
                            arregloCaracter[posicionSalida] = 'D';
                            break;
                        case 14:
                            arregloCaracter[posicionSalida] = 'E';
                            break;
                        case 15:
                            arregloCaracter[posicionSalida] = 'F';
                            break;
                    }
                    posicionEntrada++;
                    if (arregloCaracter[0]!='0') {
                        posicionSalida++;
                    }
                }
                resultado[0] = signo;
                strcat(resultado,arregloCaracter);
                pantalllaResultado();
                respuesta = getch();
                while ((respuesta!=27)&&(respuesta!=13)) {
                    respuesta = getch();
                }
            }
        }
    } while ((respuesta!='s')&&(respuesta!='S'));
}
