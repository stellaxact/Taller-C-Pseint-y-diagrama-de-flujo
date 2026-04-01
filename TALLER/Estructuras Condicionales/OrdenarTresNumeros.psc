Algoritmo OrdenarTresNumeros
    Definir a, b, c Como Real
	
    Escribir "Ingrese tres numeros:"
    Leer a, b, c
	
    Si a <= b Y a <= c Entonces
        Si b <= c Entonces
            Escribir a, " ", b, " ", c
        Sino
            Escribir a, " ", c, " ", b
        FinSi
		
		Sino b <= a Y b <= c Entonces
        Si a <= c Entonces
            Escribir b, " ", a, " ", c
        Sino
            Escribir b, " ", c, " ", a
        FinSi
		
    Sino
        Si a <= b Entonces
            Escribir c, " ", a, " ", b
        Sino
            Escribir c, " ", b, " ", a
        FinSi
    FinSi
	
FinAlgoritmo