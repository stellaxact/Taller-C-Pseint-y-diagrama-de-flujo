Algoritmo NumerosSignoDiferente
    Definir n1, n2 Como Real
	
    Escribir "Ingrese dos numeros:"
    Leer n1, n2
	
    Si n1 <> 0 Y n2 <> 0 Y ((n1 > 0 Y n2 < 0) O (n1 < 0 Y n2 > 0)) Entonces
        Escribir "Numeros:", n1, " ", n2
    Sino
        Escribir "No cumplen la condicion"
    FinSi
FinAlgoritmo