# Prácticas de FSO (Curso 2026/2027)

Repositorio con los ejercicios y prácticas en C de la asignatura FSO, desde la sesión 4 hasta la sesión 13.

## Contenido

* **Sesión 4 (`s4/`):** 21 ejercicios de introducción a C y Linux: compilación con `gcc` (`-o`, `-Wall`), permisos con `chmod`, tipos de datos y operadores, condicionales (DNI, año bisiesto), bucles (Fibonacci, raíz cuadrada aproximada), entrada/salida formateada (`printf`/`scanf`), `switch` y funciones.
* **Sesión 5 (`s5/`):** 15 ejercicios sobre punteros (incluido puntero a puntero), arrays, matrices 3×3, `struct`/`typedef`, cadenas (`fgets`, vocales, palíndromo sin `string.h`, `mi_strlen`, `mi_strcpy`) y paso de parámetros por copia frente a referencia.
* **Sesión 6 (`s6/`):** 7 ejercicios de memoria dinámica (`malloc`, `realloc`, `free`), aritmética de punteros, arrays de `struct Alumno` y de punteros a `struct` (ordenación por burbuja y búsqueda por nombre) y listas enlazadas con doble puntero (`Nodo**`).
* **Sesión 7 (`s7/`):** 9 ejercicios de parámetros por línea de comandos (`argv`, validación de enteros y modos `suma`, `media`, `maximo`) y manejo de ficheros de texto (`fopen`, `fprintf`, `fgets`, `fputs`, `fgetc`, `fputc`).
* **Sesión 8 (`s8/`):** 9 ejercicios de procesos en UNIX: `fork`, `wait`, `getpid`/`getppid`, ejecución de programas externos con `execvp` (`par`, `validar`, `suma`), gestión de procesos en *foreground*/*background* (`ps`, `/dev/pts`) y señales (`kill`).
* **Sesión 9 (`s9/`):** 6 ejercicios de hilos POSIX (`pthread_create`, `pthread_join`): salida encolumnada, suma paralela de un array de 40000 enteros, paso de `struct`, cuenta atrás concurrente con `sleep` y observación de condiciones de carrera.
* **Sesión 10 (`s10/`):** 5 ejercicios de sincronización con semáforos POSIX (`sem_t`): exclusión mutua para contador y suma global, IDs únicos en sección crítica, alternancia estricta entre dos hilos y simulación de un túnel con capacidad `K`.
* **Sesión 11 (`s11/`):** Ejercicio práctico (`ejercicio_S11`) de productor-consumidor con 1 escritor, 1 lector y un búfer circular dinámico de `T` enteros, comprobando cantidad de números y suma módulo 256.
* **Sesión 12 (`s12/`):** Ejercicio práctico (`ejercicio_S12`) con 1 productor y `C` consumidores que procesan un fichero de notas válidas (`[0, 10]`) mediante búfer circular, calculando total, media, nota máxima y DNI.
* **Sesión 13 (`s13/`):** Ejercicio práctico (`ejercicio_S13`) con `P` productores, `C` consumidores y 1 hilo analizador que verifican paquetes de red (*checksum* módulo 256) usando búfer circular, variable compartida `entrega` y límite de semáforos.

## Compilación

Sesiones 4 a 8:

```bash
gcc -Wall archivo.c -o ejecutable
```

Sesiones 9 a 13 (hilos y semáforos POSIX):

```bash
gcc -Wall archivo.c -o ejecutable -pthread
```

## Ejecución de las prácticas guiadas

```bash
./ejercicio_S11 <n> <a> <b> <T>
./ejercicio_S12 <fichero_notas> <C> <T>
./ejercicio_S13 <fichero_paquetes> <P> <C> <T>
```