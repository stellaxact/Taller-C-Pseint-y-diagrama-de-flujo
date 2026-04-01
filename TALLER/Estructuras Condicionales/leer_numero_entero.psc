Algoritmo leer_numero_entero
	Definir n, d Como Real
	Escribir "Digite un numero: ";
	leer n
	si n mod 2 == 0 Entonces
		d <- n*n;
		Escribir "Su numero es par y el resultado es: ", d;
	SiNo
		d <- n*n*n
		Escribir "Su numero es impar y el resultado es: ", d;
	FinSi
	
FinAlgoritmo
