Algoritmo SalarioNeto
    Definir codigo Como Entero
    Definir dias, valor_dia, salario, deducciones, subsidio, neto Como Real
	
    Escribir "Codigo del empleado:"
    Leer codigo
	
    Escribir "Dias trabajados:"
    Leer dias
	
    Escribir "Salario por dia:"
    Leer valor_dia
	
    salario <- dias * valor_dia
	
    Si salario >= 1400000 Entonces
        deducciones <- salario * 0.12
        subsidio <- 0
    Sino
        deducciones <- salario * (0.02 + 0.015)
        subsidio <- salario * 0.02
    FinSi
	
    neto <- salario - deducciones + subsidio
	
    Escribir "Codigo:", codigo
    Escribir "Salario neto:", neto
    Escribir "Deducciones:", deducciones
FinAlgoritmo