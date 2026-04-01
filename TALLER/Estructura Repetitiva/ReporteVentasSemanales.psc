Algoritmo ReporteVentasSemanales
	Definir i, diaMayor, diaMenor Como Entero
	Definir venta, total, mayor, menor Como Real
	
	total <- 0
	
	Para i <- 1 Hasta 7 Con Paso 1 Hacer
		Escribir "Ingrese la venta del día ", i, ":"
		Leer venta
		
		total <- total + venta
		
		Si i = 1 Entonces
			
			mayor <- venta
			menor <- venta
			diaMayor <- i
			diaMenor <- i
		Sino
			
			Si venta > mayor Entonces
				mayor <- venta
				diaMayor <- i
			FinSi
			
			
			Si venta < menor Entonces
				menor <- venta
				diaMenor <- i
			FinSi
		FinSi
	FinPara
	
	Escribir "" 
	Escribir "Total de ventas: ", total
	Escribir "Mayor venta: ", mayor, " (Día ", diaMayor, ")"
	Escribir "Menor venta: ", menor, " (Día ", diaMenor, ")"
FinAlgoritmo