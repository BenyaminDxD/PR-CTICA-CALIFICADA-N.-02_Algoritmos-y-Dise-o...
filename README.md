# Práctica Calificada N° 02 – POO II
**Curso:** Programación Orientada a Objetos II  
**Unidad:** I – Algoritmos y Diseño | **Semana:** 3  
**Docente:** Mg. Aldo Hernán Zanabria Galvez

---

## Estructura del repositorio

```
practica2/
├── actividad3_1/
│   ├── time.cpp        # Constantes y funciones const en C++
│   └── time.py         # Inmutabilidad con @property en Python
├── actividad3_2/
│   ├── empleado_fecha.cpp  # Composición de clases en C++
│   └── empleado_fecha.py   # Composición de clases en Python
├── actividad3_3/
│   ├── friend.cpp      # Función friend en C++
│   └── friend.py       # Simulación de friend en Python
├── actividad3_4/
│   ├── this_encadenado.cpp  # Puntero this y llamadas encadenadas en C++
│   └── this_encadenado.py   # return self y llamadas encadenadas en Python
└── actividad3_5/
    ├── dinamico.cpp    # Creación dinámica con new/delete en C++
    └── dinamico.py     # Gestión de memoria con GC en Python
```

---

## Actividades

### Actividad 3.1 – Constantes y Funciones Constantes
Uso de `const` en C++ para objetos y métodos. Equivalente en Python con `@property` y bandera de inmutabilidad.

**Compilar y ejecutar C++:**
```bash
g++ actividad3_1/time.cpp -o time && ./time
```
**Ejecutar Python:**
```bash
python actividad3_1/time.py
```

---

### Actividad 3.2 – Composición de Clases
Clase `Empleado` que contiene dos objetos `Fecha` (nacimiento y contratación). Demuestra el orden de construcción y destrucción.

**Compilar y ejecutar C++:**
```bash
g++ actividad3_2/empleado_fecha.cpp -o empleado_fecha && ./empleado_fecha
```
**Ejecutar Python:**
```bash
python actividad3_2/empleado_fecha.py
```

---

### Actividad 3.3 – Funciones friend
Función externa que accede a miembros privados de una clase mediante `friend` en C++. Simulación en Python con convención `_`.

**Compilar y ejecutar C++:**
```bash
g++ actividad3_3/friend.cpp -o friend && ./friend
```
**Ejecutar Python:**
```bash
python actividad3_3/friend.py
```

---

### Actividad 3.4 – Puntero this y llamadas encadenadas
Métodos que retornan `*this` (C++) o `self` (Python) para permitir llamadas en cadena como `t.setHora(10).setMinuto(30).setSegundo(15)`.

**Compilar y ejecutar C++:**
```bash
g++ actividad3_4/this_encadenado.cpp -o this_encadenado && ./this_encadenado
```
**Ejecutar Python:**
```bash
python actividad3_4/this_encadenado.py
```

---

### Actividad 3.5 – Creación dinámica de objetos
Uso de `new` y `delete` en C++ para gestión manual de memoria. Equivalente en Python con el recolector de basura.

**Compilar y ejecutar C++:**
```bash
g++ actividad3_5/dinamico.cpp -o dinamico && ./dinamico
```
**Ejecutar Python:**
```bash
python actividad3_5/dinamico.py
```
