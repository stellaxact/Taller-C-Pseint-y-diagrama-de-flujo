/*Estructuras Secuenciales 






Dado el radio de un círculo, haga un algoritmo que obtenga el área del círculo y la longitud de la circunferencia (A = π r2, L = 2 . π . r). */
/*
#include<stdio.h>
#include<math.h>
int main(){
float p, radio, area, longitud;
p = 3.1416;
printf("Digite el radio del circulo(distancia del centro al borde): ");
scanf("%f", &radio);
area = p *pow(radio, 2);
longitud = 2* p * radio;
printf("El area del circulo es de: %f", area);
printf("\nLa longitud de la circunferencia es de: %f ", longitud);
return 0;
}



*/

/*Dada una cantidad en pesos, obtener la equivalencia en dólar mediante un algoritmo, asumiendo que la unidad cambiaria es un dato desconocido. */
/*
#include<stdio.h>
int main(){
float pesos, tasa, total;
printf("Cual es la tasa de cambio(Actualmente cuanto equivale 1 dolar a pesos: ");
scanf("%f", &tasa);
printf("Ingrese la cantidad de pesos: ");
scanf("%f", &pesos);
total = pesos / tasa;
printf("Es un equivalente en dolares de: %f", total);
return 0;
}




*/
/*Hacer un algoritmo que resuelva lo siguiente: una persona sale de su casa a hacer un viaje en auto, hasta una ciudad distante a 80 kilómetros y llega después de cinco horas, ¿Cuál fue su velocidad si no se detuvo?. */
/*
#include <stdio.h>
int main(){
int tiempo, distancia, velocidad;
 tiempo = 5;
 distancia = 80;
 velocidad = distancia / tiempo;
 printf("La velocidad es de: %d Km/h", velocidad);
}



*/
/*Suponga que un individuo desea invertir su capital en un banco y desea saber cuánto dinero ganará después de un mes, ya que el banco paga a razón de 2% mensual. Haga un algoritmo que además de mostrarle cuanto ganará, le indique al individuo su capital después de un mes. */
/*
#include <stdio.h>
int main(){
float pago, monto, total;
printf("Monto a invertir: ");
scanf("%f", &monto);
pago = monto * 0.02;
total = monto + pago;
printf("Usted tendra una ganancia de: %.2f", pago);
printf("\nEn total usted ganaria en un mes un total de: %.2f", total);
return 0;
}



*/
/*Hacer un algoritmo que permita la conversión de grados a radianes (180 grados = 3.1416 radianes).*/
/*
#include <stdio.h>
int main(){
float p, grados, radianes;
p = 3.1416;
printf("Indique los grados: ");
scanf("%f", &grados);
radianes = grados * p / 180;
printf("La conversion a radianes es de: %.2f", radianes);   
}
*/



/*
La presión, el volumen y la temperatura de una masa de aire se relacionan por la fórmula:
masa = (presión * volumen)/(0.37 * (temperatura + 460)).
Hacer un algoritmo que calcule la masa.
*/
/*#include <stdio.h>
int main(){
float masa, presion, volumen, temperatura;
printf("Cual es el volumen: ");
scanf("%f", &volumen);
printf("Cual es la presion: ");
scanf("%f", &presion);
printf("Cual es la temperatura: ");
scanf("%f", &temperatura);
masa = (presion * volumen) / (0.37 * (temperatura +460));
printf("La masa es de %.2f", masa);
}
*/





/*Todos los lunes, miércoles y viernes, una persona corre la misma ruta y cronometra los tiempos obtenidos. Determinar en un algoritmo, el tiempo promedio que la persona tarda en recorrer la ruta, en una semana cualquiera. */
/*
#include <stdio.h>
int main(){
    float lunes, miercoles, viernes, promedio;
    printf("Cuanto se demora el lunes(en minutos): ");
    scanf("%f", &lunes);
    printf("Cuanto se demora el miercoles(en minutos): ");
    scanf("%f", &miercoles);
    printf("Cuanto se demora el viernes(en minutos): ");
    scanf("%f", &viernes);
    promedio = (lunes + miercoles + viernes) / 3;
    printf("El promedio es de: %.2f", promedio);
    return 0;
}
    */




    /*Leer una cantidad que represente un valor en pulgadas y hallar su equivalente en centímetros, en un algoritmo.*/
/*
    #include <stdio.h>
    int main(){
float pulgada, centimetro, total;
centimetro = 2.54;
printf("Pulgadas a convertir en centimetros: ");
scanf("%f", &pulgada);
total = pulgada * centimetro;
printf("Centimetros en total: %.2f", total);
return 0;    
    }
*/


/*Un empleado trabaja 48 horas en la semana a razón de $5.000 la hora. El porcentaje de retención en la fuente es
del 12,5% del salario básico. Haga un algoritmo que muestre el salario básico, la retención en la fuente y el salario
neto del trabajador en un algoritmo. (Nota: El salario básico es lo que recibe el empleado sin descuentos; la
retención en la fuente es un descuento que se le hace al empleado sobre su salario básico; el salario neto es lo
que recibe realmente el empleado, es decir, el salario básico menos lo que se le descuenta. Tenga en cuenta que
el salario básico, generalmente es mensual).*/
/*
#include <stdio.h>

int main() {
    float horas = 48;
    float valorHora = 5000;
    float salarioSem, salarioBasico, retencion, neto;

    salarioSem = horas * valorHora;
    salarioBasico = salarioSem * 4;
    retencion = salarioBasico * 0.125;
    neto = salarioBasico - retencion;

    printf("Salario basico: %.2f\n", salarioBasico);
    printf("Retencion: %.2f\n", retencion);
    printf("Salario neto: %.2f\n", neto);

    return 0;
}
 */ 



 
/*Hacer un algoritmo que ayude a un alumno desea saber cuál será su promedio general en las tres materias más
difíciles que cursa y cuál será el promedio que obtendrá en cada una de ellas. Estas materias se evalúan como se
muestra a continuación:
La calificación de Matemáticas se obtiene de la siguiente manera:
• Examen 90%
• Promedio de tareas 10%
• En esta materia se pidió un total de tres tareas.
La calificación de Física se obtiene de la siguiente manera:
• Examen 80%
• Promedio de tareas 20%
• En esta materia se pidió un total de dos tareas.
La calificación de Química se obtiene de la siguiente manera:
• Examen 85%
• Promedio de tareas 15%
• En esta materia se pidió un promedio de tres tareas.*/
/*
#include <stdio.h>

int main() {
    float mat_ex, mat_t1, mat_t2, mat_t3, mat_prom;
    float fis_ex, fis_t1, fis_t2, fis_prom;
    float qui_ex, qui_t1, qui_t2, qui_t3, qui_prom;
    float promedio;

    // Matemáticas
    printf("Examen Matematicas: ");
    scanf("%f", &mat_ex);
    printf("Tareas Matematicas (3): ");
    scanf("%f %f %f", &mat_t1, &mat_t2, &mat_t3);
    mat_prom = mat_ex * 0.9 + ((mat_t1 + mat_t2 + mat_t3)/3) * 0.1;

    // Física
    printf("Examen Fisica: ");
    scanf("%f", &fis_ex);
    printf("Tareas Fisica (2): ");
    scanf("%f %f", &fis_t1, &fis_t2);
    fis_prom = fis_ex * 0.8 + ((fis_t1 + fis_t2)/2) * 0.2;

    // Química
    printf("Examen Quimica: ");
    scanf("%f", &qui_ex);
    printf("Tareas Quimica (3): ");
    scanf("%f %f %f", &qui_t1, &qui_t2, &qui_t3);
    qui_prom = qui_ex * 0.85 + ((qui_t1 + qui_t2 + qui_t3)/3) * 0.15;

    promedio = (mat_prom + fis_prom + qui_prom) / 3;

    printf("Promedio Matematicas: %.2f\n", mat_prom);
    printf("Promedio Fisica: %.2f\n", fis_prom);
    printf("Promedio Quimica: %.2f\n", qui_prom);
    printf("Promedio General: %.2f\n", promedio);

    return 0;
}
*/






/*Estructuras Condicionales


Leer 2 números para realizar y mostrar el resultado de una división. Si el segundo número es cero debe salir un
mensaje indicando que la división no es posible.

*/

/*
#include<stdio.h>
int main(){
float a, b, c;
printf("Digite el primer numero: ");
scanf("%f", &a);
printf("Digite el segundo numero: ");
scanf("%f", &b);

if(b==0){
printf("No se puede divir entre 0");

}
else{
    c = a/b;
    printf("La division da: %.2f", c);

}
return 0;
}
*/





/*Dados 3 números por un usuario, mostrarlos posteriormente en orden ascendente de menor a mayor.*/
/*
#include <stdio.h>

int main() {
    float a, b, c;

    printf("Ingrese tres numeros: ");
    scanf("%f %f %f", &a, &b, &c);

    if(a <= b && a <= c) {
        if(b <= c) {
            printf("%.2f %.2f %.2f\n", a, b, c);
        } else {
            printf("%.2f %.2f %.2f\n", a, c, b);
        }
    } else if(b <= a && b <= c) {
        if(a <= c) {
            printf("%.2f %.2f %.2f\n", b, a, c);
        } else {
            printf("%.2f %.2f %.2f\n", b, c, a);
        }
    } else {
        if(a <= b) {
            printf("%.2f %.2f %.2f\n", c, a, b);
        } else {
            printf("%.2f %.2f %.2f\n", c, b, a);
        }
    }

    return 0;
}
*/








/*Pedirle 4 números al usuario y posteriormente indicar cuál es el mayor de ellos.*/
/*
#include <stdio.h>

int main() {
    float n1, n2, n3, n4, mayor;

    printf("Ingrese 4 numeros: ");
    scanf("%f %f %f %f", &n1, &n2, &n3, &n4);

    mayor = n1;

    if(n2 > mayor) {
        mayor = n2;
    }

    if(n3 > mayor) {
        mayor = n3;
    }

    if(n4 > mayor) {
        mayor = n4;
    }

    printf("El numero mayor es: %.2f\n", mayor);

    return 0;
}
*/






/*Lea la cédula y la edad de cualquier persona e indique en un mensaje, si la persona es mayor de edad, el número
de la cédula e indicando que, si puede votar, si no lo es, escriba un mensaje que diga “No puede Votar”.*/
/*
#include<stdio.h>
int main(){
int cedula, edad;
printf("Edad del participante: ");
scanf("%d", &edad);
if(edad>=18){
    printf("Digite el numero de tu cedula: ");
    scanf("%d", &cedula);
    printf("Tu Cedula es: %d , Tienes: %d años por lo tanto SI puedes Votar", cedula, edad );


}
else{
    printf("No puedes votar");
}
return 1;
}
*/




/*Leer un número entero, si es par elevarlo al cuadrado y mostrar el resultado; si es impar, elevarlo al cubo y mostrar
el resultado.*/
/*
#include <stdio.h>

int main(){
    int n, d;

    printf("Digite un numero: ");
    scanf("%d", &n);

    if(n % 2 == 0){
        d = n * n;
        printf("Su numero es par y el resultado es: %d", d);
    }
    else{
        d = n * n * n;
        printf("Su numero es impar y el resultado es: %d", d);
    }

    return 0;

    
}

*/







/*   Una agencia de alquiler de autos cobra la hora de uso del vehículo a un valor determinado. Si el cliente usa el carro
por más de 10 horas, le hacen un descuento del 20% por cada hora de más. Haga un programa que lea horas de
uso, valor hora y determine el total a pagar.*/
/*
#include<stdio.h>
int main(){
float descuento, hora, valor_hora, total;
printf("Segun el carro, cuanto le vale la hora en pesos: ");
scanf("%f", &valor_hora);
printf("Horas usadas del vehiculo: ");
scanf("%f", &hora);
if(hora > 10 ){
total = valor_hora * hora;
descuento = total * 0.20;
total = total - descuento;
printf("Tienes un descuento del 20\n");
}
else{
    total = valor_hora * hora;
    printf("No tienes descuento\n");
}
printf("El valor por hora es de $%.0f", valor_hora);
printf("\nHoras usadas del Vehiculo: %.0f Horas", hora);
printf("\nEl total a pagar es de: $%.0f", total);
return 12;
}
*/







/*Lea dos números y escriba ambos números, sólo si son de diferente signo y distintos de cero.*/
/*
#include <stdio.h>

int main() {
    float n1, n2;

    printf("Ingrese dos numeros: ");
    scanf("%f %f", &n1, &n2);

    if(n1 != 0 && n2 != 0 && ((n1 > 0 && n2 < 0) || (n1 < 0 && n2 > 0))) {
        printf("Numeros: %.2f %.2f\n", n1, n2);
    } else {
        printf("No cumplen la condicion\n");
    }

    return 0;
}
    */








/*Leer el código de un empleado, el valor de la hora y el número de horas trabajadas en la semana. Calcule el salario
semanal, teniendo en cuenta que si trabaja más de 48 horas le debe pagar un 35% de recargo por cada hora de
más.*/
/*
#include <stdio.h>

int main() {
    int codigo;
    float horas, valorHora, salario, extra;

    printf("Codigo del empleado: ");
    scanf("%d", &codigo);

    printf("Valor por hora: ");
    scanf("%f", &valorHora);

    printf("Horas trabajadas: ");
    scanf("%f", &horas);

    if(horas <= 48) {
        salario = horas * valorHora;
    } else {
        extra = horas - 48;
        salario = (48 * valorHora) + (extra * valorHora * 1.35);
    }

    printf("Salario semanal: %.2f\n", salario);

    return 0;
}
    */







    /*Se tienen el área, el valor del metro cuadrado de una propiedad y la forma de pago de la cuota inicial. Se pide
calcular el precio de venta de la propiedad y el valor de la cuota inicial, que sería el 20% del valor del precio de
venta. Si la forma de pago es 1, se otorga un descuento del 10% sobre la cuota inicial y si la forma de pago es 2, se
le recarga un 8% en el valor de la misma. Mostrar el valor del precio de venta y el de la cuota inicial de la propiedad
(solo hay 2 formas de pago).*/
/*
#include <stdio.h>

int main() {
    float area, valor_m2, precio, cuota;
    int forma;

    printf("Ingrese el area: ");
    scanf("%f", &area);

    printf("Ingrese valor por metro cuadrado: ");
    scanf("%f", &valor_m2);

    printf("Forma de pago (1 o 2): ");
    scanf("%d", &forma);

    precio = area * valor_m2;
    cuota = precio * 0.20;

    switch(forma) {
        case 1:
            cuota = cuota * 0.90;
            break;
        case 2:
            cuota = cuota * 1.08;
            break;
        default:
            printf("Forma de pago invalida\n");
            return 0;
    }

    printf("Precio de venta: %.2f\n", precio);
    printf("Cuota inicial: %.2f\n", cuota);

    return 0;
}

*/










/*Se le solicita a un usuario: código, número de días trabajados al mes y el salario básico por día. Hallar el salario
neto mensual teniendo en cuenta que si su salario básico mensual es >= de 1’400.000 le hace un descuento del
7% para impuestos, 3% para el seguro social y el 2% para pensiones; si es < 1’400.000 descuéntele 2% para el
seguro social y 1.5 para fondo de pensiones y se le da un subsidio del 2%. Escriba el código del empleado, el salario
neto y las deducciones.*/
/*
#include <stdio.h>

int main() {
    int codigo;
    float dias, valor_dia, salario, deducciones, subsidio, neto;

    printf("Codigo del empleado: ");
    scanf("%d", &codigo);

    printf("Dias trabajados: ");
    scanf("%f", &dias);

    printf("Salario por dia: ");
    scanf("%f", &valor_dia);

    salario = dias * valor_dia;

    if(salario >= 1400000) {
        deducciones = salario * 0.12;
        subsidio = 0;
    } else {
        deducciones = salario * (0.02 + 0.015);
        subsidio = salario * 0.02;
    }

    neto = salario - deducciones + subsidio;

    printf("Codigo: %d\n", codigo);
    printf("Salario neto: %.2f\n", neto);
    printf("Deducciones: %.2f\n", deducciones);

    return 0;
}

*/

























/*Estructuras Condicionales:




1. Escribir un programa que solicite al usuario introducir dos números. Si el primer número
introducido es mayor que el segundo número, el programa debe imprimir el mensaje “El
primer número es el mayor”, en caso contrario el programa debe imprimir el mensaje “El
primer número es el más pequeño”. Considerar el caso de que ambos números sean iguales
e imprimir el correspondiente mensaje.*/

/*
#include<stdio.h>
int main(){
int a, b;
printf("Digite los dos numeros: ");
scanf("%d %d", &a, &b);

if(a>b){
    printf("El primer numero es el mayor");
}
else if(a==b){
    printf("Los numeros son iguales");
}
else{
    printf("El primer numero es el mas pequeño");
}
return 0;

}
*/








/*Calcular la raíz cuadrada de un número y escribir su resultado. Considerando el caso en que
el número sea negativo.*/
/*
#include<stdio.h>
#include<math.h>

int main(){
    int n;
    printf("Digite un numero: ");
    scanf("%d", &n);

    if(n>=0){
    n = sqrt(n);
    printf("La raiz del numero es: %d", n);
    }
    else{
        printf("El numero no puede hacer raiz con  numeros negativos");
    }
return 1000;
}
*/












/*Un ángulo se considera agudo si es menor de 90°, obtuso si es mayor de 90° y recto si es
iguala 90°. Utilizando esta información, escribir un programa que acepte un ángulo en
grados y visualice el tipo de ángulo correspondiente a los grados introducidos.*/

/*
#include <stdio.h>

int main() {
    float angulo;

    printf("Ingrese el angulo en grados: ");
    scanf("%f", &angulo);

    if(angulo < 90) {
        printf("Angulo agudo\n");
    } else if(angulo == 90) {
        printf("Angulo recto\n");
    } else {
        printf("Angulo obtuso\n");
    }

    return 0;
}

*/













/*Escriba un programa que simule el funcionamiento de un ascensor con 25 pisos (niveles). El
usuario debe ingresar el piso en el que se encuentra actualmente y luego seleccionar el piso
al que desea ir. El programa debe verificar que: El piso de destino esté dentro del rango
permitido (1-25).
Ejemplo 1: Si está en el piso 3 y elige 10, dirá: "Subiendo del piso 3 al piso 10..."
Ejemplo 2: Si está en el piso 15 y elige 5, dirá: "Bajando del piso 15 al piso 5..."*/

/*
#include <stdio.h>

int main() {
    int actual, destino;

    printf("Ingrese piso actual (1-25): ");
    scanf("%d", &actual);

    printf("Ingrese piso destino (1-25): ");
    scanf("%d", &destino);

    if(actual < 1 || actual > 25 || destino < 1 || destino > 25) {
        printf("Error: piso fuera de rango\n");
    } else {
        if(destino > actual) {
            printf("Subiendo del piso %d al piso %d\n", actual, destino);
        } else if(destino < actual) {
            printf("Bajando del piso %d al piso %d\n", actual, destino);
        } else {
            printf("Ya se encuentra en el piso %d\n", actual);
        }
    }

    return 0;
}

*/








/*El sistema de calificación estadounidense suele calcularse de acuerdo con el siguiente
cuadro:

Utilizando esta información, escribir un programa que acepte una calificación numérica del
estudiante (0-100), convierta esta calificación a su equivalente en letra y visualice la
calificación correspondiente en letra.
Grado numérico	Grado en letra
Grado mayor o igual a 90	A
Menor de 90 pero mayor o igual a 80	B
Menor de 80 pero mayor o igual a 70	C
Menor de 70 pero mayor o igual a 69	D
Menor de 69	F








A: $x \ge 90$B: $80 \le x < 90$C: $70 \le x < 80$D: $69 \le x < 70$F: $x < 69$

*/

/*

#include <stdio.h>

int main() {
    int nota;

    printf("Ingrese la calificacion (0-100): ");
    scanf("%d", &nota);

    if(nota < 0 || nota > 100) {
        printf("Error: calificacion invalida\n");
    } 
    else if(nota >= 90) {
        printf("Calificacion: A\n");
    } 
    else if(nota >= 80) {
        printf("Calificacion: B\n");
    } 
    else if(nota >= 70) {
        printf("Calificacion: C\n");
    } 
    else if(nota >= 60) {
        printf("Calificacion: D\n");
    } 
    else {
        printf("Calificacion: F\n");
    }

    return 0;
}

*/


















/*Programación Modular:







6. Desarrolle un programa que implemente un subprograma que determine si un número
entero ingresado por el usuario es par o impar y muestre en pantalla el mensaje
correspondiente.*/
/*
void par(int a){

if( a % 2 == 0){
printf("Su numero es par");

}
else{
    printf("Su numero es impar");
}

}

int main(){
int a;
printf("Digite su numero: ");
scanf("%d", &a);    
par(a);

}
*/


/*Escriba un programa en C que solicite al usuario el largo y el ancho de un rectángulo. Luego,
el programa debe calcular y mostrar el área y el perímetro utilizando dos funciones:

calcularArea(float largo, float ancho): devuelve el área del rectángulo y
calcularPerimetro(float largo, float ancho): devuelve el perímetro del rectángulo.*/
/*
#include<stdio.h>

void area(int largo, int ancho){
int areaa;
areaa = largo * ancho;
printf("El calculo del area da: %d\n", areaa);
}

void perimetro(int largo, int ancho){
int perimetroo;
perimetroo = 2*(largo + ancho);
printf("El calculo del perimetro da: %d\n", perimetroo);
}

int main(){
int l, a;
printf("Cual es el largo: ");
scanf("%d", &l);
printf("Cual es el ancho: ");
scanf("%d", &a);
area(l,a);
perimetro(l,a);


}

*/










/*Implemente un programa en C que convierta temperaturas de Celsius a Fahrenheit y
viceversa. Use dos funciones:
celsiusAFahrenheit(float celsius): convierte Celsius a Fahrenheit.
fahrenheitACelsius(float fahrenheit): convierte Fahrenheit a Celsius.
El programa debe preguntar al usuario qué tipo de conversión desea realizar.*/

/*
#include<stdio.h>

int celsiusAFah(int c){
   int r;
   r = (c * 9/5) + 32;
   return r;
}

int FahrenheitACel(int f){
   int r;
   r = (f -32)*5/9;
   return r;
}

int main(){
int opcion;
int valor, resultado;


printf("\n1. Celsius a Fahrenheit ");
printf("\n2. Fahrenheit a Celsius ");
printf("\nSelecione una opcion: ");
scanf("%d", &opcion);

printf("Ingrese el valor(temperatura): ");
scanf("%d", &valor);

switch (opcion)
{
case 1:
    resultado = celsiusAFah(valor);
    printf("Resultado: %d°F", resultado);
    break;
case 2:
    resultado = FahrenheitACel(valor);
    printf("Resultado: %d°C", resultado);
    break;    

default:
printf("Opcion invalida");
    break;
}

return 86;

}

*/





























/*Estructuras Repetitivas:










9. Realice un programa donde se desea leer las calificaciones de una clase de informática y
contar el número total de aprobados (5 o mayor que 5).*/

/*
#include<stdio.h>
int main(){
int totalAlumnos, aprobados = 0;
int nota;

printf("Ingre la cantidad total de alumnos en la clase: ");
scanf("%d", &totalAlumnos);
for (int i = 1 ; i <= totalAlumnos; i++)
{
printf("Ingrese la nota del alumno %d:", i);
scanf("%d", &nota);

if(nota >= 5){
aprobados++;
}

}

printf("El numero total de alumnos aprobados es: %d", aprobados);

}

*/







/*Un agricultor necesita registrar la temperatura diaria durante una semana (7 días) para
analizar el clima en su finca. Escriba un programa en C que solicite la temperatura de cada
día, calcule el promedio y muestre la temperatura más alta y la más baja de la semana.*/



/*
#include<stdio.h>

int main(){
    int mayor, menor, temperatura;
    float promedio, total = 0;

    printf("Bienvenido al programa, digite las temperaturas de cada dia\n");

    for(int i = 1; i <= 7; i++){
        printf("Dia %d: ", i);
        scanf("%d", &temperatura);

        total += temperatura;

        if(i == 1){
            mayor = temperatura;
            menor = temperatura;
        } else {
            if(temperatura > mayor){
                mayor = temperatura;
            }
            if(temperatura < menor){
                menor = temperatura;
            }
        }
    }

    promedio = total / 7;

    printf("Promedio: %.2f\n", promedio);
    printf("Mayor: %d\n", mayor);
    printf("Menor: %d\n", menor);

    return 0;
}

*/






/*11. Un comerciante necesita registrar sus ventas diarias durante una semana (7 días). Escriba
un programa en C que:
• Solicite las ventas diarias.
• Calcule el total de ventas en la semana.
• Determine el día con la mayor venta y el día con la menor venta.*/
/*
#include <stdio.h>

int main() {
    float venta, total = 0;
    float mayor, menor;
    int diaMayor, diaMenor;

    for(int i = 1; i <= 7; i++) {
        printf("Ingrese la venta del dia %d: ", i);
        scanf("%f", &venta);

        total += venta; 

        if(i == 1) {
            mayor = venta;
            menor = venta;
            diaMayor = i;
            diaMenor = i;
        } else {
            if(venta > mayor) {
                mayor = venta;
                diaMayor = i;
            }
            if(venta < menor) {
                menor = venta;
                diaMenor = i;
            }
        }
    }

    printf("\nTotal de ventas: %.2f\n", total);
    printf("Mayor venta: %.2f (Dia %d)\n", mayor, diaMayor);
    printf("Menor venta: %.2f (Dia %d)\n", menor, diaMenor);

    return 0;
}
*/




/*Una universidad necesita calcular el promedio de calificaciones de un grupo de N
estudiantes en una asignatura. El programa debe:
• Solicitar cuántos estudiantes hay en el grupo (N).
• Pedir la calificación de cada estudiante.
• Calcular y mostrar el promedio general de la materia.*/

/*
#include <stdio.h>

int main() {
    int N;
    float nota, total = 0, promedio;

    printf("Ingrese la cantidad de estudiantes: ");
    scanf("%d", &N);

    for(int i = 1; i <= N; i++) {
        printf("Ingrese la nota del estudiante %d: ", i);
        scanf("%f", &nota);

        total += nota; // acumulador
    }

    promedio = total / N;

    printf("El promedio general es: %.2f\n", promedio);

    return 0;
}

*/




/*
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <conio.h>
#include <windows.h>
#include <stdbool.h>

#define WIDTH 20
#define HEIGHT 12
#define MAX_LIVES 3

typedef struct {
    int x, y;
    char symbol;
} Entity;

typedef struct {
    Entity player;
    Entity qubits[10];
    Entity blackholes[5];
    Entity walls[50];
    int num_qubits;
    int num_blackholes;
    int num_walls;
    int score;
    int lives;
    int level;
    bool game_over;
    bool won;
    clock_t last_update;
} GameState;

void initGame(GameState *game) {
    srand(time(NULL));
    
    game->player.x = 2;
    game->player.y = 2;
    game->player.symbol = '@';
    
    game->num_qubits = 0;
    game->num_blackholes = 0;
    game->num_walls = 0;
    game->score = 0;
    game->lives = MAX_LIVES;
    game->level = 1;
    game->game_over = false;
    game->won = false;
    game->last_update = clock();
    
    // Generar qubits
    for(int i = 0; i < 10; i++) {
        game->qubits[i].x = rand() % (WIDTH - 2) + 1;
        game->qubits[i].y = rand() % (HEIGHT - 2) + 1;
        game->qubits[i].symbol = '*';
        game->num_qubits++;
    }
    
    // Generar agujeros negros
    for(int i = 0; i < 5; i++) {
        game->blackholes[i].x = rand() % (WIDTH - 2) + 1;
        game->blackholes[i].y = rand() % (HEIGHT - 2) + 1;
        game->blackholes[i].symbol = 'O';
        game->num_blackholes++;
    }
    
    // Generar paredes
    for(int i = 0; i < 50; i++) {
        game->walls[i].x = rand() % WIDTH;
        game->walls[i].y = rand() % HEIGHT;
        game->walls[i].symbol = '#';
        game->num_walls++;
    }
}

void drawGame(GameState *game) {
    system("cls");
    
    printf("\n=== BLACKBOX QUANTUM ESCAPE ===\n");
    printf("Nivel: %d | Puntuacion: %d | Vidas: %d | Qubits: %d/10\n", 
           game->level, game->score, game->lives, game->num_qubits);
    printf("Controles: WASD para mover | ESC para salir\n\n");
    
    char board[HEIGHT][WIDTH];
    
    // Limpiar tablero
    for(int y = 0; y < HEIGHT; y++) {
        for(int x = 0; x < WIDTH; x++) {
            board[y][x] = ' ';
        }
    }
    
    // Dibujar bordes
    for(int x = 0; x < WIDTH; x++) {
        board[0][x] = '=';
        board[HEIGHT-1][x] = '=';
    }
    for(int y = 0; y < HEIGHT; y++) {
        board[y][0] = '|';
        board[y][WIDTH-1] = '|';
    }
    
    // Dibujar paredes
    for(int i = 0; i < game->num_walls; i++) {
        if(game->walls[i].x >= 0 && game->walls[i].x < WIDTH && 
           game->walls[i].y >= 0 && game->walls[i].y < HEIGHT) {
            board[game->walls[i].y][game->walls[i].x] = '#';
        }
    }
    
    // Dibujar qubits
    for(int i = 0; i < 10; i++) {
        if(game->qubits[i].x >= 0 && game->qubits[i].x < WIDTH && 
           game->qubits[i].y >= 0 && game->qubits[i].y < HEIGHT) {
            board[game->qubits[i].y][game->qubits[i].x] = '*';
        }
    }
    
    // Dibujar agujeros negros
    for(int i = 0; i < 5; i++) {
        if(game->blackholes[i].x >= 0 && game->blackholes[i].x < WIDTH && 
           game->blackholes[i].y >= 0 && game->blackholes[i].y < HEIGHT) {
            board[game->blackholes[i].y][game->blackholes[i].x] = 'O';
        }
    }
    
    // Dibujar jugador
    board[game->player.y][game->player.x] = '@';
    
    // Imprimir tablero
    for(int y = 0; y < HEIGHT; y++) {
        for(int x = 0; x < WIDTH; x++) {
            printf("%c", board[y][x]);
        }
        printf("\n");
    }
    
    printf("\nObjetivo: Recolecta 10 qubits por nivel sin tocar agujeros negros!\n");
}

bool checkCollision(int x, int y, GameState *game) {
    // Colisión con agujero negro
    for(int i = 0; i < 5; i++) {
        if(game->blackholes[i].x == x && game->blackholes[i].y == y) {
            return true;
        }
    }
    
    // Colisión con pared
    for(int i = 0; i < game->num_walls; i++) {
        if(game->walls[i].x == x && game->walls[i].y == y) {
            return true;
        }
    }
    
    // Colisión con bordes
    if(x < 1 || x >= WIDTH-1 || y < 1 || y >= HEIGHT-1) {
        return true;
    }
    
    return false;
}

void collectQubit(GameState *game, int x, int y) {
    for(int i = 0; i < 10; i++) {
        if(game->qubits[i].x == x && game->qubits[i].y == y) {
            game->qubits[i].x = -1;
            game->qubits[i].y = -1;
            game->num_qubits--;
            game->score += 100 * game->level;
            break;
        }
    }
}

void updateBlackholes(GameState *game) {
    clock_t now = clock();
    if((now - game->last_update) > 200000) { // Actualizar cada ~0.2s
        for(int i = 0; i < 5; i++) {
            // Movimiento cuántico aleatorio de agujeros negros
            int dx = (rand() % 3) - 1;
            int dy = (rand() % 3) - 1;
            
            int newX = game->blackholes[i].x + dx;
            int newY = game->blackholes[i].y + dy;
            
            if(newX > 1 && newX < WIDTH-2 && newY > 1 && newY < HEIGHT-2) {
                game->blackholes[i].x = newX;
                game->blackholes[i].y = newY;
            }
        }
        game->last_update = now;
    }
}

void nextLevel(GameState *game) {
    game->level++;
    game->num_qubits = 10;
    
    // Reposicionar qubits
    for(int i = 0; i < 10; i++) {
        game->qubits[i].x = rand() % (WIDTH - 2) + 1;
        game->qubits[i].y = rand() % (HEIGHT - 2) + 1;
    }
    
    // Reposicionar agujeros negros más agresivos
    for(int i = 0; i < 5; i++) {
        game->blackholes[i].x = rand() % (WIDTH - 2) + 1;
        game->blackholes[i].y = rand() % (HEIGHT - 2) + 1;
    }
    
    printf("\n¡NIVEL %d COMPLETADO! Puntaje bonus: +500\n", game->level-1);
    Sleep(1500);
}

int main() {
    GameState game;
    initGame(&game);
    
    printf("¡Bienvenido a BLACKBOX QUANTUM ESCAPE!\n");
    printf("Presiona cualquier tecla para comenzar...\n");
    getch();
    
    while(!game.game_over) {
        drawGame(&game);
        updateBlackholes(&game);
        
        if(game.num_qubits == 0) {
            nextLevel(&game);
        }
        
        if(game.score > 5000) {
            game.won = true;
            game.game_over = true;
        }
        
        char input = _getch();
        
        int newX = game.player.x;
        int newY = game.player.y;
        
        switch(input) {
            case 'w': case 'W': newY--; break;
            case 's': case 'S': newY++; break;
            case 'a': case 'A': newX--; break;
            case 'd': case 'D': newX++; break;
            case 27: // ESC
                game.game_over = true;
                break;
        }
        
        if(checkCollision(newX, newY, &game)) {
            game.lives--;
            if(game.lives <= 0) {
                game.game_over = true;
            } else {
                printf("\n¡Colision! Vidas restantes: %d\n", game.lives);
                Sleep(1000);
            }
        } else {
            game.player.x = newX;
            game.player.y = newY;
            collectQubit(&game, newX, newY);
        }
    }
    
    system("cls");
    printf("\n=== GAME OVER ===\n");
    if(game.won) {
        printf("¡FELICIDADES! Has escapado de la matriz cuántica!\n");
        printf("Puntuacion final: %d\n", game.score);
        printf("¡BLACKBOX AI GANA!\n");
    } else {
        printf("Puntuacion final: %d\n", game.score);
        printf("Mejor suerte la próxima vez!\n");
    }
    
    printf("\nPresiona cualquier tecla para salir...");
    getch();
    return 0;
}

*/


/*
 * ============================================================
 *  STELLAR SIEGE  -  Shooter espacial en C puro
 *  Un solo archivo, solo POSIX, sin librerias externas.
 *  Compilar:  gcc game.c -o game -lm
 *  Ejecutar:  ./game
 *
 *  Controles:
 *    A / IZQUIERDA  - mover izquierda
 *    D / DERECHA    - mover derecha
 *    W / ARRIBA     - mover arriba
 *    S / ABAJO      - mover abajo
 *    ESPACIO        - disparar
 *    B              - bomba
 *    P              - pausar
 *    Q              - salir
 * ============================================================
 */

/*
 /*
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <time.h>
#include <math.h>
#include <termios.h>
#include <sys/ioctl.h>
#include <sys/select.h>
#include <signal.h>

/* ── Constantes ── */
#define GW          80
#define GH          40
#define MAX_B       64
#define MAX_E       48
#define MAX_P       256
#define MAX_STARS   120
#define MAX_PU      8
#define LIVES       3

/* ── Colores ANSI ── */
#define CR    "\033[0m"
#define BRED  "\033[91m"
#define BGRE  "\033[92m"
#define BYEL  "\033[93m"
#define BCYA  "\033[96m"
#define BMAG  "\033[95m"
#define BWHI  "\033[97m"
#define GRE   "\033[32m"
#define YEL   "\033[33m"
#define GRY   "\033[90m"
#define HIDE  "\033[?25l"
#define SHOW  "\033[?25h"
#define CLS   "\033[2J"
#define HOM   "\033[H"
#define ALTON "\033[?1049h"
#define ALTOF "\033[?1049l"

/* ── Tipos ── */
typedef struct { double x, y; int alive; } Bullet;

typedef enum { ET_DRONE, ET_ZIGZAG, ET_TANK, ET_SPEED, ET_BOSS } EType;

typedef struct {
    double x, y, vx, vy, phase;
    int alive, hp, maxhp, val, scd, stimer;
    EType type;
} Enemy;

typedef struct {
    double x, y, vx, vy;
    int life;
    char ch;
    const char *col;
} Part;

typedef struct { double x, y; char ch; int bright; } Star;

typedef enum { PU_SPR, PU_SHI, PU_RAP, PU_BOMB } PUType;
typedef struct { double x, y; int alive, timer; PUType type; } PUp;

typedef struct {
    double x, y;
    int lives, shield, shi_t, spread, rapid, bombs;
    int inv, fcd, fcd_max, score, kills;
} Player;

typedef struct { int score; char ini[4]; } HiScore;

/* ── Globales ── */
static struct termios g_old;
static volatile int g_run = 1, g_rsz = 0;
static char g_buf[GH * GW * 32];
static int  g_blen = 0;

static Player  pl;
static Bullet  pb[MAX_B], eb[MAX_B];
static Enemy   en[MAX_E];
static Part    pa[MAX_P];
static Star    st[MAX_STARS];
static PUp     pu[MAX_PU];
static HiScore hi[5];

static double evx[MAX_B], evy[MAX_B];
static double pvx[MAX_B];

static int frame = 0, paused = 0, gover = 0;
static int wave = 0, wdel = 0, boss_alive = 0;

/* ── Terminal ── */
static void term_raw(void) {
    struct termios r;
    tcgetattr(0, &g_old);
    r = g_old;
    r.c_lflag &= ~(unsigned)(ECHO | ICANON | ISIG);
    r.c_iflag &= ~(unsigned)(IXON | ICRNL);
    r.c_cc[VMIN] = 0; r.c_cc[VTIME] = 0;
    tcsetattr(0, TCSAFLUSH, &r);
}
static void term_restore(void) {
    tcsetattr(0, TCSAFLUSH, &g_old);
    printf(SHOW ALTOF); fflush(stdout);
}
static void sig_h(int s) {
    if (s == SIGWINCH) g_rsz = 1;
    if (s == SIGINT || s == SIGTERM) g_run = 0;
}

/* ── Buffer ── */
static void badd(const char *s) {
    int n = (int)strlen(s);
    if (g_blen + n < (int)sizeof(g_buf) - 1) {
        memcpy(g_buf + g_blen, s, (size_t)n);
        g_blen += n;
    }
}
static void baddc(char c) { if (g_blen + 1 < (int)sizeof(g_buf)) g_buf[g_blen++] = c; }
static void bmov(int r, int c) { char t[32]; snprintf(t,sizeof(t),"\033[%d;%dH",r,c); badd(t); }
static void bflush(void) { fwrite(g_buf,1,(size_t)g_blen,stdout); fflush(stdout); g_blen=0; }

/* ── Random ── */
static double rf(double a, double b) { return a+(double)rand()/(double)RAND_MAX*(b-a); }
static int    ri(int a, int b)       { return a+rand()%(b-a+1); }

/* ── Particulas ── */
static const char *pcols[] = { BRED,BYEL,YEL,BRED,BWHI,BMAG,BCYA,BGRE,"\033[37m" };
static const char  pch[]   = "*+.o'`:^~";

static void explode(double x, double y, int n) {
    for (int i = 0; i < n; i++)
        for (int j = 0; j < MAX_P; j++)
            if (!pa[j].life) {
                double a = rf(0.0, 6.2832), sp = rf(0.15, 0.8);
                pa[j].x = x; pa[j].y = y;
                pa[j].vx = cos(a)*sp; pa[j].vy = sin(a)*sp*0.5;
                pa[j].life = ri(6,18);
                pa[j].ch   = pch[ri(0,8)];
                pa[j].col  = pcols[ri(0,8)];
                break;
            }
}
static void upd_parts(void) {
    for (int i = 0; i < MAX_P; i++)
        if (pa[i].life) { pa[i].x+=pa[i].vx; pa[i].y+=pa[i].vy; pa[i].life--; }
}

/* ── Estrellas ── */
static void init_stars(void) {
    const char *sc = ".,+*`'";
    for (int i = 0; i < MAX_STARS; i++) {
        st[i].x = rf(1,GW-2); st[i].y = rf(1,GH-4);
        st[i].ch = sc[ri(0,5)]; st[i].bright = (ri(0,5)==0);
    }
}
static void scroll_stars(void) {
    for (int i = 0; i < MAX_STARS; i++) {
        st[i].y += st[i].bright ? 0.25 : 0.15;
        if ((int)st[i].y >= GH-3) { st[i].y=1.0; st[i].x=rf(1,GW-2); }
    }
}

/* ── Powerups ── */
static void spawn_pu(double x, double y) {
    if (ri(0,3) != 0) return;
    for (int i = 0; i < MAX_PU; i++)
        if (!pu[i].alive) {
            pu[i].alive=1; pu[i].x=x; pu[i].y=y;
            pu[i].type=(PUType)ri(0,3); pu[i].timer=300; break;
        }
}
static void upd_pu(void) {
    for (int i = 0; i < MAX_PU; i++) {
        if (!pu[i].alive) continue;
        pu[i].y += 0.12; pu[i].timer--;
        if (pu[i].timer<=0 || pu[i].y>=GH-3) { pu[i].alive=0; continue; }
        double dx = pu[i].x - pl.x, dy = pu[i].y - pl.y;
        if (fabs(dx)<3.0 && fabs(dy)<2.0) {
            pu[i].alive=0;
            switch (pu[i].type) {
                case PU_SPR:  pl.spread=300; break;
                case PU_SHI:  pl.shield=1; pl.shi_t=400; break;
                case PU_RAP:  pl.rapid=300; pl.fcd_max=4; break;
                case PU_BOMB: pl.bombs++; break;
            }
        }
    }
}

/* ── Spawn enemigos ── */
static void spawn_e(EType type, double x, double y) {
    for (int i = 0; i < MAX_E; i++)
        if (!en[i].alive) {
            en[i].alive=1; en[i].x=x; en[i].y=y;
            en[i].phase=rf(0,6.28); en[i].type=type;
            en[i].stimer=ri(30,80);
            switch (type) {
                case ET_DRONE:
                    en[i].hp=1; en[i].maxhp=1; en[i].vx=0; en[i].vy=0.28;
                    en[i].val=10; en[i].scd=120; break;
                case ET_ZIGZAG:
                    en[i].hp=2; en[i].maxhp=2; en[i].vx=0; en[i].vy=0.20;
                    en[i].val=25; en[i].scd=80; break;
                case ET_TANK:
                    en[i].hp=6; en[i].maxhp=6; en[i].vx=0; en[i].vy=0.10;
                    en[i].val=60; en[i].scd=50; break;
                case ET_SPEED:
                    en[i].hp=1; en[i].maxhp=1; en[i].vx=rf(-0.3,0.3); en[i].vy=0.55;
                    en[i].val=30; en[i].scd=9999; break;
                case ET_BOSS:
                    en[i].hp=40+wave*10; en[i].maxhp=40+wave*10;
                    en[i].vx=0.25; en[i].vy=0.05;
                    en[i].val=500+wave*100; en[i].scd=20;
                    boss_alive=1; break;
            }
            break;
        }
}

static void spawn_wave(void) {
    wave++; boss_alive=0;
    int cols = (wave%5==0)?0:ri(3,7);
    int rows = (wave%5==0)?0:ri(1,3);
    EType bt = ET_DRONE;
    if (wave<=2) bt=ET_DRONE;
    else if (wave<=4) bt=ET_ZIGZAG;
    else if (wave<=7) bt=ET_TANK;
    else bt=ET_SPEED;

    for (int r=0; r<rows; r++)
        for (int c=0; c<cols; c++) {
            double ex = 6.0+c*((GW-12.0)/(double)(cols>1?cols-1:1));
            double ey = -2.0-r*3.5;
            EType t = bt;
            if (r==0 && cols>2 && c==cols/2) t=ET_TANK;
            spawn_e(t, ex, ey);
        }

    if (wave>=3) { int sp=ri(1,3); for(int i=0;i<sp;i++) spawn_e(ET_SPEED,rf(4,GW-4),-2.0); }
    if (wave%5==0) spawn_e(ET_BOSS,(double)(GW/2)-4,-5.0);
}

/* ── Disparo enemigos ── */
static void efire(double ex, double ey) {
    double dx=pl.x-ex, dy=pl.y-ey;
    double len=sqrt(dx*dx+dy*dy); if(len<0.001) len=1.0;
    double sp=0.50+wave*0.03; if(sp>0.9) sp=0.9;
    for (int i=0; i<MAX_B; i++)
        if (!eb[i].alive) {
            eb[i].alive=1; eb[i].x=ex; eb[i].y=ey;
            evx[i]=(dx/len)*sp; evy[i]=(dy/len)*sp; break;
        }
}

/* ── Update enemigos ── */
static void upd_enemies(void) {
    int dead=1;
    for (int i=0; i<MAX_E; i++) {
        if (!en[i].alive) continue;
        dead=0;
        double t=(double)frame*0.05;
        switch (en[i].type) {
            case ET_DRONE:  en[i].y+=en[i].vy; en[i].x+=sin(t+en[i].phase)*0.12; break;
            case ET_ZIGZAG: en[i].y+=en[i].vy; en[i].x+=sin(t*2.5+en[i].phase)*0.35; break;
            case ET_TANK:   en[i].y+=en[i].vy; break;
            case ET_SPEED:  en[i].y+=en[i].vy; en[i].x+=en[i].vx; break;
            case ET_BOSS:
                en[i].x+=en[i].vx;
                en[i].y+=sin(t*0.8+en[i].phase)*0.06+en[i].vy;
                if(en[i].x<=5.0||en[i].x>=GW-10.0) en[i].vx=-en[i].vx;
                if(en[i].y>8.0) en[i].vy=-0.02;
                if(en[i].y<3.0) en[i].vy= 0.02;
                break;
        }
        if(en[i].x<2.0) en[i].x=2.0;
        if(en[i].x>GW-4.0) en[i].x=GW-4.0;
        if(en[i].y>GH-2) { en[i].alive=0; continue; }

        en[i].stimer--;
        if (en[i].stimer<=0) {
            if (en[i].type==ET_BOSS) {
                for (int s=-1; s<=1; s++)
                    for (int k=0; k<MAX_B; k++)
                        if (!eb[k].alive) {
                            eb[k].alive=1; eb[k].x=en[i].x+1; eb[k].y=en[i].y+2;
                            evx[k]=s*0.3; evy[k]=0.6; break;
                        }
            } else {
                efire(en[i].x+1, en[i].y+2);
            }
            en[i].stimer=en[i].scd+ri(-10,20);
        }
    }
    if (dead && wdel==0) wdel=120;
    if (wdel>0) { wdel--; if(wdel==1){ spawn_wave(); wdel=0; } }
}

/* ── Disparo jugador ── */
static void pfire(void) {
    int cnt=pl.spread?3:1;
    int ang[3]={0,-1,1};
    for (int a=0; a<cnt; a++)
        for (int j=0; j<MAX_B; j++)
            if (!pb[j].alive) {
                pb[j].alive=1; pb[j].x=pl.x+2.0; pb[j].y=pl.y;
                pvx[j]=ang[a]*0.25; break;
            }
}

/* ── Bomba ── */
static void use_bomb(void) {
    if (pl.bombs<=0) return;
    pl.bombs--;
    explode((double)(GW/2),(double)(GH/2),80);
    for (int i=0; i<MAX_E; i++) {
        if (!en[i].alive) continue;
        en[i].hp -= (en[i].type==ET_BOSS)?15:99;
        if (en[i].hp<=0) {
            explode(en[i].x,en[i].y,20);
            pl.score+=en[i].val; en[i].alive=0;
            spawn_pu(en[i].x,en[i].y);
        }
    }
    for (int i=0; i<MAX_B; i++) eb[i].alive=0;
}

/* ── Colisiones ── */
static void collide(void) {
    for (int b=0; b<MAX_B; b++) {
        if (!pb[b].alive) continue;
        for (int i=0; i<MAX_E; i++) {
            if (!en[i].alive) continue;
            double hw=(en[i].type==ET_BOSS)?6.0:2.5;
            double hh=(en[i].type==ET_BOSS)?3.0:1.5;
            double dx=pb[b].x-en[i].x-1.5, dy=pb[b].y-en[i].y-1.0;
            if (fabs(dx)<hw && fabs(dy)<hh) {
                pb[b].alive=0; en[i].hp--;
                explode(pb[b].x,pb[b].y,4);
                if (en[i].hp<=0) {
                    int big=(en[i].type==ET_BOSS||en[i].type==ET_TANK);
                    explode(en[i].x+2,en[i].y+1,big?40:12);
                    pl.score+=en[i].val*wave; pl.kills++;
                    en[i].alive=0;
                    if(en[i].type==ET_BOSS) boss_alive=0;
                    spawn_pu(en[i].x+2,en[i].y+1);
                }
                break;
            }
        }
    }
    if (pl.inv>0) return;
    for (int b=0; b<MAX_B; b++) {
        if (!eb[b].alive) continue;
        double dx=eb[b].x-(pl.x+2.0), dy=eb[b].y-(pl.y+1.0);
        if (fabs(dx)<2.0 && fabs(dy)<1.5) {
            eb[b].alive=0;
            if (pl.shield) { pl.shield=0; explode(pl.x+2,pl.y+1,20); }
            else { pl.lives--; pl.inv=120; explode(pl.x+2,pl.y+1,30); if(pl.lives<=0) gover=1; }
        }
    }
    for (int i=0; i<MAX_E; i++) {
        if (!en[i].alive || pl.inv>0) continue;
        double dx=en[i].x-pl.x, dy=en[i].y-pl.y;
        if (fabs(dx)<3.5 && fabs(dy)<2.0) {
            if (pl.shield) { pl.shield=0; explode(en[i].x,en[i].y,20); en[i].alive=0; }
            else { pl.lives--; pl.inv=120; en[i].alive=0; explode(en[i].x,en[i].y,25); if(pl.lives<=0) gover=1; }
        }
    }
}

/* ── Input ── */
static int rkey(void) {
    unsigned char c=0;
    fd_set r; struct timeval tv;
    FD_ZERO(&r); FD_SET(0,&r); tv.tv_sec=0; tv.tv_usec=0;
    if (select(1,&r,NULL,NULL,&tv)>0 && read(0,&c,1)==1) return (int)c;
    return -1;
}
static void input(void) {
    int k;
    while ((k=rkey())!=-1) {
        if (k=='q'||k=='Q') { g_run=0; return; }
        if (k=='p'||k=='P') { paused=!paused; }
        if (paused) continue;
        if (k=='a'||k=='A') pl.x-=2.5;
        if (k=='d'||k=='D') pl.x+=2.5;
        if (k=='w'||k=='W') pl.y-=1.5;
        if (k=='s'||k=='S') pl.y+=1.5;
        if (k==27) {
            int k2=rkey(); if(k2=='[') {
                int k3=rkey();
                if(k3=='A') pl.y-=1.5;
                if(k3=='B') pl.y+=1.5;
                if(k3=='C') pl.x+=2.5;
                if(k3=='D') pl.x-=2.5;
            }
        }
        if (k==' ' && pl.fcd<=0) { pfire(); pl.fcd=pl.fcd_max; }
        if (k=='b'||k=='B') use_bomb();
    }
    if(pl.x<1.0)    pl.x=1.0;
    if(pl.x>GW-7.0) pl.x=GW-7.0;
    if(pl.y<2.0)    pl.y=2.0;
    if(pl.y>GH-6.0) pl.y=GH-6.0;
}

/* ── Update balas y jugador ── */
static void upd_bullets(void) {
    for (int i=0; i<MAX_B; i++) {
        if (!pb[i].alive) continue;
        pb[i].y-=1.0; pb[i].x+=pvx[i];
        if(pb[i].y<1.0||pb[i].x<1.0||pb[i].x>=GW-1) pb[i].alive=0;
    }
    for (int i=0; i<MAX_B; i++) {
        if (!eb[i].alive) continue;
        eb[i].x+=evx[i]; eb[i].y+=evy[i];
        if(eb[i].y>GH-2||eb[i].x<1.0||eb[i].x>=GW-1) eb[i].alive=0;
    }
}
static void upd_player(void) {
    if(pl.fcd>0) pl.fcd--;
    if(pl.inv>0) pl.inv--;
    if(pl.spread>0) pl.spread--;
    if(pl.shi_t>0) { pl.shi_t--; if(pl.shi_t==0) pl.shield=0; }
    if(pl.rapid>0) { pl.rapid--; if(pl.rapid==0) pl.fcd_max=10; }
}

/* ── Canvas ── */
typedef struct { char ch; const char *col; } Cell;
static Cell cv[GH][GW];

static void cv_clear(void) {
    for(int r=0;r<GH;r++) for(int c=0;c<GW;c++) { cv[r][c].ch=' '; cv[r][c].col=NULL; }
}
static void cvp(int r, int c, char ch, const char *col) {
    if(r<0||r>=GH||c<0||c>=GW) return;
    cv[r][c].ch=ch; cv[r][c].col=col;
}
static void cvs(int r, int c, const char *s, const char *col) {
    for(;*s;s++,c++) cvp(r,c,*s,col);
}

/* ── Dibujar ── */
static void draw_enemy(Enemy *e) {
    int x=(int)e->x, y=(int)e->y;
    int hf=(e->hp*4)/(e->maxhp>0?e->maxhp:1);
    const char *col;
    switch(e->type) {
        case ET_DRONE:
            cvs(y,x,"/-\\",BGRE); cvs(y+1,x,"\\_/",BGRE); break;
        case ET_ZIGZAG:
            cvs(y,x,">>>",BYEL); cvs(y+1,x,">->",BYEL); break;
        case ET_TANK:
            col=(hf>=3)?BRED:(hf>=2?BYEL:YEL);
            cvs(y,x,"[###]",col); cvs(y+1,x,"|===|",col); cvs(y+2,x,"[###]",col); break;
        case ET_SPEED:
            cvs(y,x,"=v=",BCYA); break;
        case ET_BOSS: {
            int bw=12, fi=(e->hp*bw)/(e->maxhp>0?e->maxhp:1);
            const char *bc=(hf>=3)?BGRE:(hf>=2?BYEL:BRED);
            cvs(y,  x,"  /------\\  ",BMAG);
            cvs(y+1,x," |  BOSS  | ",BMAG);
            cvs(y+2,x," |[@@@@@@]| ",BRED);
            cvs(y+3,x,"  \\------/  ",BMAG);
            cvp(y+4,x,'[',GRY);
            for(int i=0;i<bw;i++) cvp(y+4,x+1+i,(i<fi)?'|':' ',bc);
            cvp(y+4,x+bw+1,']',GRY);
            break;
        }
    }
}

static void draw_frame(void) {
    cv_clear();
    /* Estrellas */
    for(int i=0;i<MAX_STARS;i++)
        cvp((int)st[i].y,(int)st[i].x,st[i].ch,st[i].bright?BWHI:GRY);
    /* Particulas */
    for(int i=0;i<MAX_P;i++)
        if(pa[i].life) cvp((int)pa[i].y,(int)pa[i].x,pa[i].ch,pa[i].col);
    /* Powerups */
    static const char *puch[]={"S","O","R","B"};
    static const char *pucol[]={BYEL,BCYA,BGRE,BRED};
    for(int i=0;i<MAX_PU;i++) {
        if(!pu[i].alive) continue;
        const char *pc=(frame%8<4)?pucol[pu[i].type]:BWHI;
        cvp((int)pu[i].y,(int)pu[i].x-1,'[',pc);
        cvs((int)pu[i].y,(int)pu[i].x,puch[pu[i].type],pc);
        cvp((int)pu[i].y,(int)pu[i].x+1,']',pc);
    }
    /* Enemigos */
    for(int i=0;i<MAX_E;i++) if(en[i].alive) draw_enemy(&en[i]);
    /* Jugador */
    int blink=(pl.inv>0)&&(frame%6<3);
    if(!blink) {
        const char *c=pl.shield?BCYA:BGRE;
        cvs((int)pl.y,(int)pl.x," /^\\ ",c);
        cvs((int)pl.y+1,(int)pl.x,"[===]",c);
        cvs((int)pl.y+2,(int)pl.x," | | ",GRE);
        if(pl.shield) {
            cvp((int)pl.y,(int)pl.x-1,'(',BCYA); cvp((int)pl.y,(int)pl.x+5,')',BCYA);
            cvp((int)pl.y+1,(int)pl.x-1,'(',BCYA); cvp((int)pl.y+1,(int)pl.x+5,')',BCYA);
            cvp((int)pl.y+2,(int)pl.x-1,'(',BCYA); cvp((int)pl.y+2,(int)pl.x+5,')',BCYA);
        }
    }
    /* Balas jugador */
    for(int i=0;i<MAX_B;i++) if(pb[i].alive) cvp((int)pb[i].y,(int)pb[i].x,'|',BGRE);
    /* Balas enemigas */
    for(int i=0;i<MAX_B;i++) if(eb[i].alive) cvp((int)eb[i].y,(int)eb[i].x,'*',BRED);
    /* HUD arriba */
    {
        char h[GW+1];
        snprintf(h,sizeof(h)," PUNTAJE:%-7d  OLEADA:%-3d  VIDAS:%-2d  BOMBAS:%-2d",
                 pl.score,wave,pl.lives,pl.bombs);
        cvs(0,0,h,BWHI);
        if(pl.spread)  cvs(0,50,"[DISPER]",BYEL);
        if(pl.shield)  cvs(0,59,"[ESCUDO]",BCYA);
        if(pl.rapid)   cvs(0,68,"[RAPID]", BGRE);
    }
    /* Linea inferior */
    for(int c=0;c<GW;c++) cvp(GH-3,c,'-',GRY);
    cvs(GH-2,1,"WASD/FLECHAS:Mover  ESPACIO:Disparar  B:Bomba  P:Pausa  Q:Salir",GRY);
    if(paused) cvs(GH/2,(GW/2)-6,"[ PAUSADO ]",BWHI);

    /* Volcar canvas */
    badd(HOM);
    const char *lc=NULL;
    for(int r=0;r<GH;r++) {
        bmov(r+1,1);
        for(int c=0;c<GW;c++) {
            const char *cc=cv[r][c].col;
            if(cc!=lc) { badd(cc?cc:CR); lc=cc; }
            baddc(cv[r][c].ch);
        }
    }
    badd(CR); bflush();
}

/* ── Pantallas ── */
static void reset_state(void) {
    memset(pb,0,sizeof(pb)); memset(eb,0,sizeof(eb));
    memset(en,0,sizeof(en)); memset(pa,0,sizeof(pa));
    memset(pu,0,sizeof(pu)); memset(pvx,0,sizeof(pvx));
    memset(evx,0,sizeof(evx)); memset(evy,0,sizeof(evy));
}
static void init_game(void) {
    reset_state();
    memset(&pl,0,sizeof(pl));
    pl.x=GW/2.0-2.0; pl.y=GH-8.0;
    pl.lives=LIVES; pl.fcd_max=10;
    wave=0; wdel=1; gover=0; paused=0; frame=0; boss_alive=0;
    init_stars();
}

static int wkey(void) {
    for(;;) { int k=rkey(); if(k==' '||k=='q'||k=='Q') return k; usleep(16000); }
}

static const char *title[] = {
    "  _____ ______ ______ _      _               _____ _____ ______ _____ ______ ",
    " / ____|  ____|  ____| |    | |        /\\   |  __ \\_   _|  ____/ ____|  ____|",
    "| (___ | |__  | |__  | |    | |       /  \\  | |__) || | | |__ | |  __| |__  ",
    " \\___ \\|  __| |  __| | |    | |      / /\\ \\ |  _  / | | |  __|| | |_ |  __| ",
    " ____) | |____| |____| |____| |____ / ____ \\| | \\ \\_| |_| |___| |__| | |____",
    "|_____/|______|______|______|______/_/    \\_\\_|  \\_\\_____|______\\_____|______|",
    NULL
};

static void screen_title(void) {
    printf(CLS HOM BMAG);
    for(int i=0;title[i];i++) {
        int len=(int)strlen(title[i]), col=(80-len)/2;
        if(col<0) col=0;
        printf("\033[%d;%dH%s",5+i,col+1,title[i]);
    }
    printf(BWHI"\033[13;24H   SHOOTER ESPACIAL EN C PURO - SIN LIBRERIAS");
    printf(BYEL"\033[15;27H   Escrito en C estandar, compila con gcc");
    printf(BGRE"\033[17;28H  Controles:");
    printf("\033[37m\033[18;22H    WASD / Flechas  - Mover nave");
    printf(    "\033[19;22H    ESPACIO         - Disparar");
    printf(    "\033[20;22H    B               - Bomba (limpia pantalla)");
    printf(    "\033[21;22H    P               - Pausar");
    printf(    "\033[22;22H    Q               - Salir");
    printf(BCYA"\033[24;28H  Powerups:");
    printf(BYEL"\033[25;22H    [S] Dispersion  [O] Escudo");
    printf(BGRE"\033[26;22H    [R] Disparo rapido  [B] +Bomba");
    printf(BWHI"\033[29;27H  Presiona ESPACIO para comenzar...");
    printf(GRY "\033[31;22H  Los enemigos se vuelven mas fuertes cada oleada.");
    printf(    "\033[32;22H  Boss aparece cada 5 oleadas. Buena suerte!");
    printf(CR); fflush(stdout);
}

static void screen_over(void) {
    printf(CLS HOM BRED);
    printf("\033[8;28H  @@@@@@   @@    @@  @@@@@@@@");
    printf("\033[9;28H @@       @@@@  @@  @@      ");
    printf("\033[10;28H@@  @@@@  @@ @@ @@  @@@@@@  ");
    printf("\033[11;28H@@    @@  @@  @@@@  @@      ");
    printf("\033[12;28H  @@@@@   @@   @@@  @@@@@@@@");
    printf("\033[14;28H  @@@@@@   @@ @@  @@@@@@@@  @@@@@@  ");
    printf("\033[15;28H @@    @@  @@@@@   @@       @@   @@ ");
    printf("\033[16;28H @@    @@  @@ @@   @@@@@@   @@@@@@  ");
    printf("\033[17;28H @@    @@  @@  @@  @@       @@   @@ ");
    printf("\033[18;28H  @@@@@@   @@   @@ @@@@@@@@  @@   @@");
    printf(CR);
    printf(BYEL"\033[20;28H  Puntaje final  : %d\n",pl.score);
    printf(BCYA"\033[21;28H  Oleada alcanzada: %d\n",wave);

    /* Actualizar mejores puntajes */
    for(int i=0;i<5;i++)
        if(pl.score>hi[i].score) {
            for(int j=4;j>i;j--) hi[j]=hi[j-1];
            hi[i].score=pl.score; strcpy(hi[i].ini,"TU");
            break;
        }

    printf(BWHI"\033[23;26H  MEJORES PUNTAJES:");
    for(int i=0;i<5;i++)
        if(hi[i].score>0) printf(BYEL"\033[%d;26H  %d. %-3s  %7d",24+i,i+1,hi[i].ini,hi[i].score);

    printf(BWHI"\033[30;24H  ESPACIO = jugar de nuevo   Q = salir");
    printf(CR); fflush(stdout);
}

/* ── Main ── */
int main(void) {
    signal(SIGWINCH, sig_h);
    signal(SIGINT,   sig_h);
    signal(SIGTERM,  sig_h);
    term_raw();
    printf(ALTON HIDE CLS); fflush(stdout);
    srand((unsigned)time(NULL));

    /* Puntajes iniciales de ejemplo */
    memset(hi,0,sizeof(hi));
    hi[0].score=5000; strcpy(hi[0].ini,"ACE");
    hi[1].score=3000; strcpy(hi[1].ini,"CPU");
    hi[2].score=1500; strcpy(hi[2].ini,"AI");
    hi[3].score=750;  strcpy(hi[3].ini,"BOT");
    hi[4].score=250;  strcpy(hi[4].ini,"NPC");

    screen_title();
    int k=wkey(); if(k=='q'||k=='Q') goto fin;

restart:
    init_game();
    spawn_wave();

    while(g_run && !gover) {
        if(g_rsz) g_rsz=0;
        input();
        if(!paused) {
            upd_player();
            upd_bullets();
            upd_enemies();
            upd_parts();
            upd_pu();
            scroll_stars();
            collide();
            draw_frame();
            frame++;
        }
        usleep(16666);
    }
    if(!g_run) goto fin;

    screen_over();
    k=wkey();
    if(k==' ') goto restart;

fin:
    term_restore();
    printf("\nGracias por jugar STELLAR SIEGE!\n");
    printf("Puntaje: %d  |  Oleada: %d\n\n",pl.score,wave);
    return 0;
}*/ /**/
/*
 * ============================================================
 *  STELLAR SIEGE  -  Shooter espacial en C puro
 *  Un solo archivo, solo POSIX, sin librerias externas.
 *  Compilar:  gcc game.c -o game -lm
 *  Ejecutar:  ./game
 *
 *  Controles:
 *    A / IZQUIERDA  - mover izquierda
 *    D / DERECHA    - mover derecha
 *    W / ARRIBA     - mover arriba
 *    S / ABAJO      - mover abajo
 *    ESPACIO        - disparar
 *    B              - bomba
 *    P              - pausar
 *    Q              - salir
 * ============================================================
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <time.h>
#include <math.h>
#include <termios.h>
#include <sys/ioctl.h>
#include <sys/select.h>
#include <signal.h>

/* ── Constantes ── */
#define GW          80
#define GH          40
#define MAX_B       64
#define MAX_E       48
#define MAX_P       256
#define MAX_STARS   120
#define MAX_PU      8
#define LIVES       3

/* ── Colores ANSI ── */
#define CR    "\033[0m"
#define BRED  "\033[91m"
#define BGRE  "\033[92m"
#define BYEL  "\033[93m"
#define BCYA  "\033[96m"
#define BMAG  "\033[95m"
#define BWHI  "\033[97m"
#define GRE   "\033[32m"
#define YEL   "\033[33m"
#define GRY   "\033[90m"
#define HIDE  "\033[?25l"
#define SHOW  "\033[?25h"
#define CLS   "\033[2J"
#define HOM   "\033[H"
#define ALTON "\033[?1049h"
#define ALTOF "\033[?1049l"

/* ── Tipos ── */
typedef struct { double x, y; int alive; } Bullet;

typedef enum { ET_DRONE, ET_ZIGZAG, ET_TANK, ET_SPEED, ET_BOSS } EType;

typedef struct {
    double x, y, vx, vy, phase;
    int alive, hp, maxhp, val, scd, stimer;
    EType type;
} Enemy;

typedef struct {
    double x, y, vx, vy;
    int life;
    char ch;
    const char *col;
} Part;

typedef struct { double x, y; char ch; int bright; } Star;

typedef enum { PU_SPR, PU_SHI, PU_RAP, PU_BOMB } PUType;
typedef struct { double x, y; int alive, timer; PUType type; } PUp;

typedef struct {
    double x, y;
    int lives, shield, shi_t, spread, rapid, bombs;
    int inv, fcd, fcd_max, score, kills;
} Player;

typedef struct { int score; char ini[4]; } HiScore;

/* ── Globales ── */
static struct termios g_old;
static volatile int g_run = 1, g_rsz = 0;
static char g_buf[GH * GW * 32];
static int  g_blen = 0;

static Player  pl;
static Bullet  pb[MAX_B], eb[MAX_B];
static Enemy   en[MAX_E];
static Part    pa[MAX_P];
static Star    st[MAX_STARS];
static PUp     pu[MAX_PU];
static HiScore hi[5];

static double evx[MAX_B], evy[MAX_B];
static double pvx[MAX_B];

static int frame = 0, paused = 0, gover = 0;
static int wave = 0, wdel = 0, boss_alive = 0;

/* ── Terminal ── */
static void term_raw(void) {
    struct termios r;
    tcgetattr(0, &g_old);
    r = g_old;
    r.c_lflag &= ~(unsigned)(ECHO | ICANON | ISIG);
    r.c_iflag &= ~(unsigned)(IXON | ICRNL);
    r.c_cc[VMIN] = 0; r.c_cc[VTIME] = 0;
    tcsetattr(0, TCSAFLUSH, &r);
}
static void term_restore(void) {
    tcsetattr(0, TCSAFLUSH, &g_old);
    printf(SHOW ALTOF); fflush(stdout);
}
static void sig_h(int s) {
    if (s == SIGWINCH) g_rsz = 1;
    if (s == SIGINT || s == SIGTERM) g_run = 0;
}

/* ── Buffer ── */
static void badd(const char *s) {
    int n = (int)strlen(s);
    if (g_blen + n < (int)sizeof(g_buf) - 1) {
        memcpy(g_buf + g_blen, s, (size_t)n);
        g_blen += n;
    }
}
static void baddc(char c) { if (g_blen + 1 < (int)sizeof(g_buf)) g_buf[g_blen++] = c; }
static void bmov(int r, int c) { char t[32]; snprintf(t,sizeof(t),"\033[%d;%dH",r,c); badd(t); }
static void bflush(void) { fwrite(g_buf,1,(size_t)g_blen,stdout); fflush(stdout); g_blen=0; }

/* ── Random ── */
static double rf(double a, double b) { return a+(double)rand()/(double)RAND_MAX*(b-a); }
static int    ri(int a, int b)       { return a+rand()%(b-a+1); }

/* ── Particulas ── */
static const char *pcols[] = { BRED,BYEL,YEL,BRED,BWHI,BMAG,BCYA,BGRE,"\033[37m" };
static const char  pch[]   = "*+.o'`:^~";

static void explode(double x, double y, int n) {
    for (int i = 0; i < n; i++)
        for (int j = 0; j < MAX_P; j++)
            if (!pa[j].life) {
                double a = rf(0.0, 6.2832), sp = rf(0.15, 0.8);
                pa[j].x = x; pa[j].y = y;
                pa[j].vx = cos(a)*sp; pa[j].vy = sin(a)*sp*0.5;
                pa[j].life = ri(6,18);
                pa[j].ch   = pch[ri(0,8)];
                pa[j].col  = pcols[ri(0,8)];
                break;
            }
}
static void upd_parts(void) {
    for (int i = 0; i < MAX_P; i++)
        if (pa[i].life) { pa[i].x+=pa[i].vx; pa[i].y+=pa[i].vy; pa[i].life--; }
}

/* ── Estrellas ── */
static void init_stars(void) {
    const char *sc = ".,+*`'";
    for (int i = 0; i < MAX_STARS; i++) {
        st[i].x = rf(1,GW-2); st[i].y = rf(1,GH-4);
        st[i].ch = sc[ri(0,5)]; st[i].bright = (ri(0,5)==0);
    }
}
static void scroll_stars(void) {
    for (int i = 0; i < MAX_STARS; i++) {
        st[i].y += st[i].bright ? 0.25 : 0.15;
        if ((int)st[i].y >= GH-3) { st[i].y=1.0; st[i].x=rf(1,GW-2); }
    }
}

/* ── Powerups ── */
static void spawn_pu(double x, double y) {
    if (ri(0,3) != 0) return;
    for (int i = 0; i < MAX_PU; i++)
        if (!pu[i].alive) {
            pu[i].alive=1; pu[i].x=x; pu[i].y=y;
            pu[i].type=(PUType)ri(0,3); pu[i].timer=300; break;
        }
}
static void upd_pu(void) {
    for (int i = 0; i < MAX_PU; i++) {
        if (!pu[i].alive) continue;
        pu[i].y += 0.12; pu[i].timer--;
        if (pu[i].timer<=0 || pu[i].y>=GH-3) { pu[i].alive=0; continue; }
        double dx = pu[i].x - pl.x, dy = pu[i].y - pl.y;
        if (fabs(dx)<3.0 && fabs(dy)<2.0) {
            pu[i].alive=0;
            switch (pu[i].type) {
                case PU_SPR:  pl.spread=300; break;
                case PU_SHI:  pl.shield=1; pl.shi_t=400; break;
                case PU_RAP:  pl.rapid=300; pl.fcd_max=4; break;
                case PU_BOMB: pl.bombs++; break;
            }
        }
    }
}

/* ── Spawn enemigos ── */
static void spawn_e(EType type, double x, double y) {
    for (int i = 0; i < MAX_E; i++)
        if (!en[i].alive) {
            en[i].alive=1; en[i].x=x; en[i].y=y;
            en[i].phase=rf(0,6.28); en[i].type=type;
            en[i].stimer=ri(30,80);
            switch (type) {
                case ET_DRONE:
                    en[i].hp=1; en[i].maxhp=1; en[i].vx=0; en[i].vy=0.28;
                    en[i].val=10; en[i].scd=120; break;
                case ET_ZIGZAG:
                    en[i].hp=2; en[i].maxhp=2; en[i].vx=0; en[i].vy=0.20;
                    en[i].val=25; en[i].scd=80; break;
                case ET_TANK:
                    en[i].hp=6; en[i].maxhp=6; en[i].vx=0; en[i].vy=0.10;
                    en[i].val=60; en[i].scd=50; break;
                case ET_SPEED:
                    en[i].hp=1; en[i].maxhp=1; en[i].vx=rf(-0.3,0.3); en[i].vy=0.55;
                    en[i].val=30; en[i].scd=9999; break;
                case ET_BOSS:
                    en[i].hp=40+wave*10; en[i].maxhp=40+wave*10;
                    en[i].vx=0.25; en[i].vy=0.05;
                    en[i].val=500+wave*100; en[i].scd=20;
                    boss_alive=1; break;
            }
            break;
        }
}

static void spawn_wave(void) {
    wave++; boss_alive=0;
    int cols = (wave%5==0)?0:ri(3,7);
    int rows = (wave%5==0)?0:ri(1,3);
    EType bt = ET_DRONE;
    if (wave<=2) bt=ET_DRONE;
    else if (wave<=4) bt=ET_ZIGZAG;
    else if (wave<=7) bt=ET_TANK;
    else bt=ET_SPEED;

    for (int r=0; r<rows; r++)
        for (int c=0; c<cols; c++) {
            double ex = 6.0+c*((GW-12.0)/(double)(cols>1?cols-1:1));
            double ey = -2.0-r*3.5;
            EType t = bt;
            if (r==0 && cols>2 && c==cols/2) t=ET_TANK;
            spawn_e(t, ex, ey);
        }

    if (wave>=3) { int sp=ri(1,3); for(int i=0;i<sp;i++) spawn_e(ET_SPEED,rf(4,GW-4),-2.0); }
    if (wave%5==0) spawn_e(ET_BOSS,(double)(GW/2)-4,-5.0);
}

/* ── Disparo enemigos ── */
static void efire(double ex, double ey) {
    double dx=pl.x-ex, dy=pl.y-ey;
    double len=sqrt(dx*dx+dy*dy); if(len<0.001) len=1.0;
    double sp=0.50+wave*0.03; if(sp>0.9) sp=0.9;
    for (int i=0; i<MAX_B; i++)
        if (!eb[i].alive) {
            eb[i].alive=1; eb[i].x=ex; eb[i].y=ey;
            evx[i]=(dx/len)*sp; evy[i]=(dy/len)*sp; break;
        }
}

/* ── Update enemigos ── */
static void upd_enemies(void) {
    int dead=1;
    for (int i=0; i<MAX_E; i++) {
        if (!en[i].alive) continue;
        dead=0;
        double t=(double)frame*0.05;
        switch (en[i].type) {
            case ET_DRONE:  en[i].y+=en[i].vy; en[i].x+=sin(t+en[i].phase)*0.12; break;
            case ET_ZIGZAG: en[i].y+=en[i].vy; en[i].x+=sin(t*2.5+en[i].phase)*0.35; break;
            case ET_TANK:   en[i].y+=en[i].vy; break;
            case ET_SPEED:  en[i].y+=en[i].vy; en[i].x+=en[i].vx; break;
            case ET_BOSS:
                en[i].x+=en[i].vx;
                en[i].y+=sin(t*0.8+en[i].phase)*0.06+en[i].vy;
                if(en[i].x<=5.0||en[i].x>=GW-10.0) en[i].vx=-en[i].vx;
                if(en[i].y>8.0) en[i].vy=-0.02;
                if(en[i].y<3.0) en[i].vy= 0.02;
                break;
        }
        if(en[i].x<2.0) en[i].x=2.0;
        if(en[i].x>GW-4.0) en[i].x=GW-4.0;
        if(en[i].y>GH-2) { en[i].alive=0; continue; }

        en[i].stimer--;
        if (en[i].stimer<=0) {
            if (en[i].type==ET_BOSS) {
                for (int s=-1; s<=1; s++)
                    for (int k=0; k<MAX_B; k++)
                        if (!eb[k].alive) {
                            eb[k].alive=1; eb[k].x=en[i].x+1; eb[k].y=en[i].y+2;
                            evx[k]=s*0.3; evy[k]=0.6; break;
                        }
            } else {
                efire(en[i].x+1, en[i].y+2);
            }
            en[i].stimer=en[i].scd+ri(-10,20);
        }
    }
    if (dead && wdel==0) wdel=120;
    if (wdel>0) { wdel--; if(wdel==1){ spawn_wave(); wdel=0; } }
}

/* ── Disparo jugador ── */
static void pfire(void) {
    int cnt=pl.spread?3:1;
    int ang[3]={0,-1,1};
    for (int a=0; a<cnt; a++)
        for (int j=0; j<MAX_B; j++)
            if (!pb[j].alive) {
                pb[j].alive=1; pb[j].x=pl.x+2.0; pb[j].y=pl.y;
                pvx[j]=ang[a]*0.25; break;
            }
}

/* ── Bomba ── */
static void use_bomb(void) {
    if (pl.bombs<=0) return;
    pl.bombs--;
    explode((double)(GW/2),(double)(GH/2),80);
    for (int i=0; i<MAX_E; i++) {
        if (!en[i].alive) continue;
        en[i].hp -= (en[i].type==ET_BOSS)?15:99;
        if (en[i].hp<=0) {
            explode(en[i].x,en[i].y,20);
            pl.score+=en[i].val; en[i].alive=0;
            spawn_pu(en[i].x,en[i].y);
        }
    }
    for (int i=0; i<MAX_B; i++) eb[i].alive=0;
}

/* ── Colisiones ── */
static void collide(void) {
    for (int b=0; b<MAX_B; b++) {
        if (!pb[b].alive) continue;
        for (int i=0; i<MAX_E; i++) {
            if (!en[i].alive) continue;
            double hw=(en[i].type==ET_BOSS)?6.0:2.5;
            double hh=(en[i].type==ET_BOSS)?3.0:1.5;
            double dx=pb[b].x-en[i].x-1.5, dy=pb[b].y-en[i].y-1.0;
            if (fabs(dx)<hw && fabs(dy)<hh) {
                pb[b].alive=0; en[i].hp--;
                explode(pb[b].x,pb[b].y,4);
                if (en[i].hp<=0) {
                    int big=(en[i].type==ET_BOSS||en[i].type==ET_TANK);
                    explode(en[i].x+2,en[i].y+1,big?40:12);
                    pl.score+=en[i].val*wave; pl.kills++;
                    en[i].alive=0;
                    if(en[i].type==ET_BOSS) boss_alive=0;
                    spawn_pu(en[i].x+2,en[i].y+1);
                }
                break;
            }
        }
    }
    if (pl.inv>0) return;
    for (int b=0; b<MAX_B; b++) {
        if (!eb[b].alive) continue;
        double dx=eb[b].x-(pl.x+2.0), dy=eb[b].y-(pl.y+1.0);
        if (fabs(dx)<2.0 && fabs(dy)<1.5) {
            eb[b].alive=0;
            if (pl.shield) { pl.shield=0; explode(pl.x+2,pl.y+1,20); }
            else { pl.lives--; pl.inv=120; explode(pl.x+2,pl.y+1,30); if(pl.lives<=0) gover=1; }
        }
    }
    for (int i=0; i<MAX_E; i++) {
        if (!en[i].alive || pl.inv>0) continue;
        double dx=en[i].x-pl.x, dy=en[i].y-pl.y;
        if (fabs(dx)<3.5 && fabs(dy)<2.0) {
            if (pl.shield) { pl.shield=0; explode(en[i].x,en[i].y,20); en[i].alive=0; }
            else { pl.lives--; pl.inv=120; en[i].alive=0; explode(en[i].x,en[i].y,25); if(pl.lives<=0) gover=1; }
        }
    }
}

/* ── Input ── */
static int rkey(void) {
    unsigned char c=0;
    fd_set r; struct timeval tv;
    FD_ZERO(&r); FD_SET(0,&r); tv.tv_sec=0; tv.tv_usec=0;
    if (select(1,&r,NULL,NULL,&tv)>0 && read(0,&c,1)==1) return (int)c;
    return -1;
}
static void input(void) {
    int k;
    while ((k=rkey())!=-1) {
        if (k=='q'||k=='Q') { g_run=0; return; }
        if (k=='p'||k=='P') { paused=!paused; }
        if (paused) continue;
        if (k=='a'||k=='A') pl.x-=2.5;
        if (k=='d'||k=='D') pl.x+=2.5;
        if (k=='w'||k=='W') pl.y-=1.5;
        if (k=='s'||k=='S') pl.y+=1.5;
        if (k==27) {
            int k2=rkey(); if(k2=='[') {
                int k3=rkey();
                if(k3=='A') pl.y-=1.5;
                if(k3=='B') pl.y+=1.5;
                if(k3=='C') pl.x+=2.5;
                if(k3=='D') pl.x-=2.5;
            }
        }
        if (k==' ' && pl.fcd<=0) { pfire(); pl.fcd=pl.fcd_max; }
        if (k=='b'||k=='B') use_bomb();
    }
    if(pl.x<1.0)    pl.x=1.0;
    if(pl.x>GW-7.0) pl.x=GW-7.0;
    if(pl.y<2.0)    pl.y=2.0;
    if(pl.y>GH-6.0) pl.y=GH-6.0;
}

/* ── Update balas y jugador ── */
static void upd_bullets(void) {
    for (int i=0; i<MAX_B; i++) {
        if (!pb[i].alive) continue;
        pb[i].y-=1.0; pb[i].x+=pvx[i];
        if(pb[i].y<1.0||pb[i].x<1.0||pb[i].x>=GW-1) pb[i].alive=0;
    }
    for (int i=0; i<MAX_B; i++) {
        if (!eb[i].alive) continue;
        eb[i].x+=evx[i]; eb[i].y+=evy[i];
        if(eb[i].y>GH-2||eb[i].x<1.0||eb[i].x>=GW-1) eb[i].alive=0;
    }
}
static void upd_player(void) {
    if(pl.fcd>0) pl.fcd--;
    if(pl.inv>0) pl.inv--;
    if(pl.spread>0) pl.spread--;
    if(pl.shi_t>0) { pl.shi_t--; if(pl.shi_t==0) pl.shield=0; }
    if(pl.rapid>0) { pl.rapid--; if(pl.rapid==0) pl.fcd_max=10; }
}

/* ── Canvas ── */
typedef struct { char ch; const char *col; } Cell;
static Cell cv[GH][GW];

static void cv_clear(void) {
    for(int r=0;r<GH;r++) for(int c=0;c<GW;c++) { cv[r][c].ch=' '; cv[r][c].col=NULL; }
}
static void cvp(int r, int c, char ch, const char *col) {
    if(r<0||r>=GH||c<0||c>=GW) return;
    cv[r][c].ch=ch; cv[r][c].col=col;
}
static void cvs(int r, int c, const char *s, const char *col) {
    for(;*s;s++,c++) cvp(r,c,*s,col);
}

/* ── Dibujar ── */
static void draw_enemy(Enemy *e) {
    int x=(int)e->x, y=(int)e->y;
    int hf=(e->hp*4)/(e->maxhp>0?e->maxhp:1);
    const char *col;
    switch(e->type) {
        case ET_DRONE:
            cvs(y,x,"/-\\",BGRE); cvs(y+1,x,"\\_/",BGRE); break;
        case ET_ZIGZAG:
            cvs(y,x,">>>",BYEL); cvs(y+1,x,">->",BYEL); break;
        case ET_TANK:
            col=(hf>=3)?BRED:(hf>=2?BYEL:YEL);
            cvs(y,x,"[###]",col); cvs(y+1,x,"|===|",col); cvs(y+2,x,"[###]",col); break;
        case ET_SPEED:
            cvs(y,x,"=v=",BCYA); break;
        case ET_BOSS: {
            int bw=12, fi=(e->hp*bw)/(e->maxhp>0?e->maxhp:1);
            const char *bc=(hf>=3)?BGRE:(hf>=2?BYEL:BRED);
            cvs(y,  x,"  /------\\  ",BMAG);
            cvs(y+1,x," |  BOSS  | ",BMAG);
            cvs(y+2,x," |[@@@@@@]| ",BRED);
            cvs(y+3,x,"  \\------/  ",BMAG);
            cvp(y+4,x,'[',GRY);
            for(int i=0;i<bw;i++) cvp(y+4,x+1+i,(i<fi)?'|':' ',bc);
            cvp(y+4,x+bw+1,']',GRY);
            break;
        }
    }
}

static void draw_frame(void) {
    cv_clear();
    /* Estrellas */
    for(int i=0;i<MAX_STARS;i++)
        cvp((int)st[i].y,(int)st[i].x,st[i].ch,st[i].bright?BWHI:GRY);
    /* Particulas */
    for(int i=0;i<MAX_P;i++)
        if(pa[i].life) cvp((int)pa[i].y,(int)pa[i].x,pa[i].ch,pa[i].col);
    /* Powerups */
    static const char *puch[]={"S","O","R","B"};
    static const char *pucol[]={BYEL,BCYA,BGRE,BRED};
    for(int i=0;i<MAX_PU;i++) {
        if(!pu[i].alive) continue;
        const char *pc=(frame%8<4)?pucol[pu[i].type]:BWHI;
        cvp((int)pu[i].y,(int)pu[i].x-1,'[',pc);
        cvs((int)pu[i].y,(int)pu[i].x,puch[pu[i].type],pc);
        cvp((int)pu[i].y,(int)pu[i].x+1,']',pc);
    }
    /* Enemigos */
    for(int i=0;i<MAX_E;i++) if(en[i].alive) draw_enemy(&en[i]);
    /* Jugador */
    int blink=(pl.inv>0)&&(frame%6<3);
    if(!blink) {
        const char *c=pl.shield?BCYA:BGRE;
        cvs((int)pl.y,(int)pl.x," /^\\ ",c);
        cvs((int)pl.y+1,(int)pl.x,"[===]",c);
        cvs((int)pl.y+2,(int)pl.x," | | ",GRE);
        if(pl.shield) {
            cvp((int)pl.y,(int)pl.x-1,'(',BCYA); cvp((int)pl.y,(int)pl.x+5,')',BCYA);
            cvp((int)pl.y+1,(int)pl.x-1,'(',BCYA); cvp((int)pl.y+1,(int)pl.x+5,')',BCYA);
            cvp((int)pl.y+2,(int)pl.x-1,'(',BCYA); cvp((int)pl.y+2,(int)pl.x+5,')',BCYA);
        }
    }
    /* Balas jugador */
    for(int i=0;i<MAX_B;i++) if(pb[i].alive) cvp((int)pb[i].y,(int)pb[i].x,'|',BGRE);
    /* Balas enemigas */
    for(int i=0;i<MAX_B;i++) if(eb[i].alive) cvp((int)eb[i].y,(int)eb[i].x,'*',BRED);
    /* HUD arriba */
    {
        char h[GW+1];
        snprintf(h,sizeof(h)," PUNTAJE:%-7d  OLEADA:%-3d  VIDAS:%-2d  BOMBAS:%-2d",
                 pl.score,wave,pl.lives,pl.bombs);
        cvs(0,0,h,BWHI);
        if(pl.spread)  cvs(0,50,"[DISPER]",BYEL);
        if(pl.shield)  cvs(0,59,"[ESCUDO]",BCYA);
        if(pl.rapid)   cvs(0,68,"[RAPID]", BGRE);
    }
    /* Linea inferior */
    for(int c=0;c<GW;c++) cvp(GH-3,c,'-',GRY);
    cvs(GH-2,1,"WASD/FLECHAS:Mover  ESPACIO:Disparar  B:Bomba  P:Pausa  Q:Salir",GRY);
    if(paused) cvs(GH/2,(GW/2)-6,"[ PAUSADO ]",BWHI);

    /* Volcar canvas */
    badd(HOM);
    const char *lc=NULL;
    for(int r=0;r<GH;r++) {
        bmov(r+1,1);
        for(int c=0;c<GW;c++) {
            const char *cc=cv[r][c].col;
            if(cc!=lc) { badd(cc?cc:CR); lc=cc; }
            baddc(cv[r][c].ch);
        }
    }
    badd(CR); bflush();
}

/* ── Pantallas ── */
static void reset_state(void) {
    memset(pb,0,sizeof(pb)); memset(eb,0,sizeof(eb));
    memset(en,0,sizeof(en)); memset(pa,0,sizeof(pa));
    memset(pu,0,sizeof(pu)); memset(pvx,0,sizeof(pvx));
    memset(evx,0,sizeof(evx)); memset(evy,0,sizeof(evy));
}
static void init_game(void) {
    reset_state();
    memset(&pl,0,sizeof(pl));
    pl.x=GW/2.0-2.0; pl.y=GH-8.0;
    pl.lives=LIVES; pl.fcd_max=10;
    wave=0; wdel=1; gover=0; paused=0; frame=0; boss_alive=0;
    init_stars();
}

static int wkey(void) {
    for(;;) { int k=rkey(); if(k==' '||k=='q'||k=='Q') return k; usleep(16000); }
}

static const char *title[] = {
    "  _____ ______ ______ _      _               _____ _____ ______ _____ ______ ",
    " / ____|  ____|  ____| |    | |        /\\   |  __ \\_   _|  ____/ ____|  ____|",
    "| (___ | |__  | |__  | |    | |       /  \\  | |__) || | | |__ | |  __| |__  ",
    " \\___ \\|  __| |  __| | |    | |      / /\\ \\ |  _  / | | |  __|| | |_ |  __| ",
    " ____) | |____| |____| |____| |____ / ____ \\| | \\ \\_| |_| |___| |__| | |____",
    "|_____/|______|______|______|______/_/    \\_\\_|  \\_\\_____|______\\_____|______|",
    NULL
};

static void screen_title(void) {
    printf(CLS HOM BMAG);
    for(int i=0;title[i];i++) {
        int len=(int)strlen(title[i]), col=(80-len)/2;
        if(col<0) col=0;
        printf("\033[%d;%dH%s",5+i,col+1,title[i]);
    }
    printf(BWHI"\033[13;24H   SHOOTER ESPACIAL EN C PURO - SIN LIBRERIAS");
    printf(BYEL"\033[15;27H   Escrito en C estandar, compila con gcc");
    printf(BGRE"\033[17;28H  Controles:");
    printf("\033[37m\033[18;22H    WASD / Flechas  - Mover nave");
    printf(    "\033[19;22H    ESPACIO         - Disparar");
    printf(    "\033[20;22H    B               - Bomba (limpia pantalla)");
    printf(    "\033[21;22H    P               - Pausar");
    printf(    "\033[22;22H    Q               - Salir");
    printf(BCYA"\033[24;28H  Powerups:");
    printf(BYEL"\033[25;22H    [S] Dispersion  [O] Escudo");
    printf(BGRE"\033[26;22H    [R] Disparo rapido  [B] +Bomba");
    printf(BWHI"\033[29;27H  Presiona ESPACIO para comenzar...");
    printf(GRY "\033[31;22H  Los enemigos se vuelven mas fuertes cada oleada.");
    printf(    "\033[32;22H  Boss aparece cada 5 oleadas. Buena suerte!");
    printf(CR); fflush(stdout);
}

static void screen_over(void) {
    printf(CLS HOM BRED);
    printf("\033[8;28H  @@@@@@   @@    @@  @@@@@@@@");
    printf("\033[9;28H @@       @@@@  @@  @@      ");
    printf("\033[10;28H@@  @@@@  @@ @@ @@  @@@@@@  ");
    printf("\033[11;28H@@    @@  @@  @@@@  @@      ");
    printf("\033[12;28H  @@@@@   @@   @@@  @@@@@@@@");
    printf("\033[14;28H  @@@@@@   @@ @@  @@@@@@@@  @@@@@@  ");
    printf("\033[15;28H @@    @@  @@@@@   @@       @@   @@ ");
    printf("\033[16;28H @@    @@  @@ @@   @@@@@@   @@@@@@  ");
    printf("\033[17;28H @@    @@  @@  @@  @@       @@   @@ ");
    printf("\033[18;28H  @@@@@@   @@   @@ @@@@@@@@  @@   @@");
    printf(CR);
    printf(BYEL"\033[20;28H  Puntaje final  : %d\n",pl.score);
    printf(BCYA"\033[21;28H  Oleada alcanzada: %d\n",wave);

    /* Actualizar mejores puntajes */
    for(int i=0;i<5;i++)
        if(pl.score>hi[i].score) {
            for(int j=4;j>i;j--) hi[j]=hi[j-1];
            hi[i].score=pl.score; strcpy(hi[i].ini,"TU");
            break;
        }

    printf(BWHI"\033[23;26H  MEJORES PUNTAJES:");
    for(int i=0;i<5;i++)
        if(hi[i].score>0) printf(BYEL"\033[%d;26H  %d. %-3s  %7d",24+i,i+1,hi[i].ini,hi[i].score);

    printf(BWHI"\033[30;24H  ESPACIO = jugar de nuevo   Q = salir");
    printf(CR); fflush(stdout);
}

/* ── Main ── */
int main(void) {
    signal(SIGWINCH, sig_h);
    signal(SIGINT,   sig_h);
    signal(SIGTERM,  sig_h);
    term_raw();
    printf(ALTON HIDE CLS); fflush(stdout);
    srand((unsigned)time(NULL));

    /* Puntajes iniciales de ejemplo */
    memset(hi,0,sizeof(hi));
    hi[0].score=5000; strcpy(hi[0].ini,"ACE");
    hi[1].score=3000; strcpy(hi[1].ini,"CPU");
    hi[2].score=1500; strcpy(hi[2].ini,"AI");
    hi[3].score=750;  strcpy(hi[3].ini,"BOT");
    hi[4].score=250;  strcpy(hi[4].ini,"NPC");

    screen_title();
    int k=wkey(); if(k=='q'||k=='Q') goto fin;

restart:
    init_game();
    spawn_wave();

    while(g_run && !gover) {
        if(g_rsz) g_rsz=0;
        input();
        if(!paused) {
            upd_player();
            upd_bullets();
            upd_enemies();
            upd_parts();
            upd_pu();
            scroll_stars();
            collide();
            draw_frame();
            frame++;
        }
        usleep(16666);
    }
    if(!g_run) goto fin;

    screen_over();
    k=wkey();
    if(k==' ') goto restart;

fin:
    term_restore();
    printf("\nGracias por jugar STELLAR SIEGE!\n");
    printf("Puntaje: %d  |  Oleada: %d\n\n",pl.score,wave);
    return 0;
}
