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
  - Miembro 1: Nour -> 
  - Miembro 2: Nacho ->
  - Miembro 3: Jorge -> Implemntacion de la clase SistemaMatriculas con todos sus métodos
    (gestión de estudiantes, asignaturas, matriculas, consultas y carga/guardado de ficheros)

3. QUÉ NO FUNCIONA


4. USO DE LLM (en qué partes exactamente y justificación)

  -Se ha usado en la implementación de las dos últimas funciones de SistemaMatriculas
   (cargarDatos y guardarDatos en la carpeta src/SistemaMatriculas.cpp), que se encargan
   de leer y escribir los ficheros de datos.
   No tenia del todo claro cómo implementar correctamente estas funciones y recurrí a la IA
   como ayuda para poder hacerla bien, revisando y adaptando después el código para que todo 
   encajara bien con el proyecto.