Algoritmo SalarioSemanal
    Definir codigo Como Entero
    Definir horas, valorHora, salario, extra Como Real
	
    Escribir "Ingrese codigo del empleado:"
    Leer codigo
	
    Escribir "Ingrese valor por hora:"
    Leer valorHora
	
    Escribir "Ingrese horas trabajadas:"
    Leer horas
	
    Si horas <= 48 Entonces
        salario <- horas * valorHora
    Sino
        extra <- horas - 48
        salario <- (48 * valorHora) + (extra * valorHora * 1.35)
    FinSi
	
    Escribir "Salario semanal: ", salario
FinAlgoritmo
