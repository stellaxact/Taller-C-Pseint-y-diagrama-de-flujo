Algoritmo SalarioEmpleado
    Definir horas, valorHora, salarioSem, salarioBasico, retencion, neto Como Real
	
    horas <- 48
    valorHora <- 5000
	
    salarioSem <- horas * valorHora
    salarioBasico <- salarioSem * 4
    retencion <- salarioBasico * 0.125
    neto <- salarioBasico - retencion
	
    Escribir "Salario basico: ", salarioBasico
    Escribir "Retencion: ", retencion
    Escribir "Salario neto: ", neto
FinAlgoritmo