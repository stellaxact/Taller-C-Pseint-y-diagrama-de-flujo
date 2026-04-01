Algoritmo VentaPropiedad
    Definir area, valor_m2, precio, cuota Como Real
    Definir forma Como Entero
	
    Escribir "Ingrese el area:"
    Leer area
	
    Escribir "Ingrese valor por metro cuadrado:"
    Leer valor_m2
	
    Escribir "Forma de pago (1 o 2):"
    Leer forma
	
    precio <- area * valor_m2
    cuota <- precio * 0.20
	
    Si forma = 1 Entonces
        cuota <- cuota * 0.90
    Sino
        Si forma = 2 Entonces
            cuota <- cuota * 1.08
        FinSi
    FinSi
	
    Escribir "Precio de venta: ", precio
    Escribir "Cuota inicial: ", cuota
FinAlgoritmo
