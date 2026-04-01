Funcion f <- celsiusAFahrenheit(c)
	f <- (c * 9/5) + 32
FinFuncion


Funcion c <- fahrenheitACelsius(f)
	c <- (f - 32) * 5/9
FinFuncion

Algoritmo ConvertidorTemperaturas
	Definir opcion Como Entero
	Definir valor, resultado Como Real
	
	Escribir "Seleccione una opcion:"
	Escribir "1. Celsius a Fahrenheit"
	Escribir "2. Fahrenheit a Celsius"
	Leer opcion
	
	Escribir "Ingrese el valor:"
	Leer valor
	
	
	Segun opcion Hacer
		1:
			resultado <- celsiusAFahrenheit(valor)
			Escribir "Resultado: ", resultado, " F"
		2:
			resultado <- fahrenheitACelsius(valor)
			Escribir "Resultado: ", resultado, " C"
		De Otro Modo:
			Escribir "Opción inválida"
	FinSegun
FinAlgoritmo