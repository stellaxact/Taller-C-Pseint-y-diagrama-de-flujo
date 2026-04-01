Algoritmo PromedioMaterias
    Definir mat_ex, mat_t1, mat_t2, mat_t3, mat_prom Como Real
    Definir fis_ex, fis_t1, fis_t2, fis_prom Como Real
    Definir qui_ex, qui_t1, qui_t2, qui_t3, qui_prom Como Real
    Definir promedio Como Real
	
    // Matemáticas
    Escribir "Examen Matematicas:"
    Leer mat_ex
    Escribir "Tareas Matematicas:"
    Leer mat_t1, mat_t2, mat_t3
    mat_prom <- mat_ex * 0.9 + ((mat_t1 + mat_t2 + mat_t3)/3) * 0.1
	
    // Física
    Escribir "Examen Fisica:"
    Leer fis_ex
    Escribir "Tareas Fisica:"
    Leer fis_t1, fis_t2
    fis_prom <- fis_ex * 0.8 + ((fis_t1 + fis_t2)/2) * 0.2
	
    // Química
    Escribir "Examen Quimica:"
    Leer qui_ex
    Escribir "Tareas Quimica:"
    Leer qui_t1, qui_t2, qui_t3
    qui_prom <- qui_ex * 0.85 + ((qui_t1 + qui_t2 + qui_t3)/3) * 0.15
	
    promedio <- (mat_prom + fis_prom + qui_prom) / 3
	
    Escribir "Promedio Matemáticas:", mat_prom
    Escribir "Promedio Física:", fis_prom
    Escribir "Promedio Química:", qui_prom
    Escribir "Promedio General:", promedio
FinAlgoritmo