Algoritmo MayorDeCuatro
    Definir n1, n2, n3, n4, mayor Como Real
	
    Escribir "Ingrese 4 numeros:"
    Leer n1, n2, n3, n4
	
    mayor <- n1
	
    Si n2 > mayor Entonces
        mayor <- n2
    FinSi
	
    Si n3 > mayor Entonces
        mayor <- n3
    FinSi
	
    Si n4 > mayor Entonces
        mayor <- n4
    FinSi
	
    Escribir "El numero mayor es: ", mayor
FinAlgoritmo