Algoritmo CalcularPromedioEstudiantes
	Definir N, i Como Entero
	Definir nota, total, promedio Como Real
	
	total <- 0 
	
	Escribir "Ingrese la cantidad de estudiantes:"
	Leer N
	
	Para i <- 1 Hasta N Con Paso 1 Hacer
		Escribir "Ingrese la nota del estudiante ", i, ":"
		Leer nota
		
		total <- total + nota 
	FinPara
	

	Si N > 0 Entonces
		promedio <- total / N
		Escribir "El promedio general es: ", promedio
	Sino
		Escribir "Error: No se puede calcular el promedio de 0 estudiantes"
	FinSi
	
FinAlgoritmo