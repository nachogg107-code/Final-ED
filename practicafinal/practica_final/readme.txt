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


2. PARTICIPACIÓN DE CADA MIEMBRO DEL EQUIPO
  - Miembro 1:
  - Miembro 2:
  - Miembro 3:

3. QUÉ NO FUNCIONA


4. USO DE LLM (en qué partes exactamente y justificación)

  -Se ha usado en la implementación de las dos últimas funciones de SistemaMatriculas
   (cargarDatos y guardarDatos en la carpeta src/SistemaMatriculas.cpp), que se encargan
   de leer y escribir los ficheros de datos.
   No tenia del todo claro cómo implementar correctamente estas funciones y recurrí a la IA
   como ayuda para poder hacerla bien, revisando y adaptando después el código para que todo 
   encajara bien con el proyecto.