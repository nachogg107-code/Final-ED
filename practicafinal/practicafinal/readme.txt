PRÁCTICA FINAL - SISTEMA DE GESTIÓN DE MATRÍCULAS UNIVERSITARIAS
Estructuras de Datos - UGR

COMPILACIÓN Y USO
  make          compila (bin/practicafinal)
  make run      compila y ejecuta
  make doc      genera la documentación Doxygen (doc/html)
  make dist     limpia y crea ../practicafinal.tgz

ESTRUCTURA DEL PROYECTO
  include/   cabeceras (.h)
  src/       fuentes (.cpp)
  data/      ficheros de datos ficticios
  tests/     casos de prueba
  doc/       justificación de estructuras, análisis de eficiencia, Doxygen

1. QUÉ SE HA HECHO Y CÓMO (incluyendo referencias)
  -Se han implementado las clases Estudiante y Asignatura con sus atributos
  básicos, métodos para mostrar infrmación y el operador < (ordenando por id en
  Estudiante y por nombre en Asignatura) para poder usarlas dentro de los 
  contenedores ordenados de la STL.
  -Se ha desarrollado la clase SistemaMatriculas usando std::map y std::set para
  gestionar las altas y bajas de alumnos, la creación y borrado de asignaturas, 
  las matrículas y las consultas (alumnos por asignatura y asignaturas de un alumno),
  comprobando que no haya duplicados ni datos inconscientes al borrar.
  -Se ha añadido la carga y guardado de datos desde los ficheros de texto de la 
  carpeta data/ (estudiantes.txt, asignaturas.txt y matriculas.txt), además del 
  menú por consola y la documentación en doc/.
  -Referencias: apuntes y guiones de prácticas de la asignatura y alguna documentación
  de C++ (cppreference) para el uso de std::map, std::set y ficheros (fstream/sstream).

2. PARTICIPACIÓN DE CADA MIEMBRO DEL EQUIPO
  - Miembro 1: Nour -> Implementación de la clase Menu y Estudiante con todos sus metodos 
  - Miembro 2: Nacho -> Implementación de la clase Asignatura con sus métodos y de main.cpp , contenido de doc (analisis de eficiencia_txt , justificación_estructural.txt y mainpage del Doxyfile), 
  contenido de data (asignatura.txt , estudiante.txt y matriculas.txt) 
  - Miembro 3: Jorge -> Implemntacion de la clase SistemaMatriculas con todos sus métodos
    (gestión de estudiantes, asignaturas, matriculas, consultas y carga/guardado de ficheros), y el contenido de tests (casos_prueba.txt).

3. QUÉ NO FUNCIONA
  
  No se han detectado errores que impidan el uso del programa. Limitaciones
  conocidas:
  - No se ha implementado la parte opcional.
  - El orden alfabético compara bytes, así que las letras con tilde van al
    final: "Álgebra Lineal" sale la última del listado y "Física" después de
    "Fundamentos de Programación".
  - Los nombres no se normalizan: "cálculo" y "Cálculo" se consideran
    asignaturas distintas, y un espacio al final del nombre también cuenta.
  - Al guardar, se pierden las líneas de comentario (#) de los ficheros de
    datos.

4. USO DE LLM (en qué partes exactamente y justificación)
 
  Se ha usado Claude (Anthropic) en estas partes:

  - cargarDatos y guardarDatos (src/SistemaMatriculas.cpp): para implementar
    la lectura y escritura de los ficheros, porque no teníamos claro cómo
    hacerlo. Después se revisó y se adaptó el código al proyecto.
  - Menu.cpp: para organizar la estructura de la clase y sus funciones.
  - Menu.cpp y main.cpp: para completar el bucle del menú y para validar la
    entrada (evitar bucles infinitos al escribir texto en vez de un número y
    leer nombres con espacios).
  - Revisión de errores: para detectar fallos como la comprobación incorrecta
    al abrir los ficheros en cargarDatos, los listados sin saltos de línea y
    el guardado de datos tras una carga fallida. Los corregimos y probamos
    el programa.
  - Documentación: borradores de los ficheros de doc/ y tests/, los
    comentarios Doxygen y la página principal de Doxygen asi como el Makefile completo .

  Justificación: lo usamos como apoyo para aprender a controlar los errores de
  entrada y para encontrar fallos y ahorrar tiempo en la documentación. 

  -Se ha usado Gemini en la implementación de las dos últimas funciones de SistemaMatriculas
   (cargarDatos y guardarDatos en la carpeta src/SistemaMatriculas.cpp), que se encargan
   de leer y escribir los ficheros de datos.

  Justificación: no tenia del todo claro cómo implementar correctamente estas funciones y recurrí a la IA
  como ayuda para poder hacerla bien, revisando y adaptando después el código para que todo 
  encajara bien con el proyecto.