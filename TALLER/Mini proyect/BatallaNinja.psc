Algoritmo BatallaNinja
	// 1. Definicion de variables simples
	Definir vidaJ, vidaE, accion, pociones, danio Como Entero
	
	vidaJ <- 100
	vidaE <- 100
	pociones <- 3
	
	Escribir "=== BIENVENIDO AL COMBATE NINJA ==="
	Escribir "Tu vida: 100 | Vida Enemigo: 100"
	
	// 2. Bucle principal (Mientras ambos esten vivos)
	Mientras vidaJ > 0 Y vidaE > 0 Hacer
		
		Escribir ""
		Escribir "Tu Vida: ", vidaJ, " | Enemigo: ", vidaE, " | Pociones: ", pociones
		Escribir "ELIGE UNA ACCION:"
		Escribir "1. Atacar con Katana"
		Escribir "2. Usar Pocion Curativa"
		Escribir "3. Lanzar Shuriken (Danio fijo)"
		Leer accion
		
		// 3. Logica del Jugador (Estructura Segun)
		Segun accion Hacer
			1:
				danio <- 10 + Azar(15)
				vidaE <- vidaE - danio
				Escribir "¡Corte critico! Le quitas ", danio, " al enemigo."
			2:
				Si pociones > 0 Entonces
					vidaJ <- vidaJ + 30
					pociones <- pociones - 1
					Escribir "Usaste una pocion. Salud actual: ", vidaJ
				Sino
					Escribir "¡No te quedan pociones! Pierdes el turno."
				FinSi
			3:
				vidaE <- vidaE - 15
				Escribir "Lanzaste un shuriken. Danio certero de 15."
			De Otro Modo:
				Escribir "Te quedaste quieto y el enemigo se aprovecha."
		FinSegun
		
		// 4. Ataque del Enemigo (Si no ha muerto)
		Si vidaE > 0 Entonces
			danio <- 5 + Azar(15)
			vidaJ <- vidaJ - danio
			Escribir "El enemigo te golpea y te quita ", danio, " de vida."
		FinSi
		
		// Pausa para leer
		Escribir "Presiona Enter para el siguiente turno..."
		Esperar Tecla
		
	FinMientras
	
	// 5. Resultado Final
	Limpiar Pantalla
	Si vidaJ > 0 Entonces
		Escribir "¡VICTORIA! El enemigo ha sido derrotado."
	Sino
		Escribir "HAS CAIDO. Mejor suerte la proxima vez."
	FinSi
	
FinAlgoritmo