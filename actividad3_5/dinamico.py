class Fecha:
    def __init__(self, d, m, a): # guarda dia, mes y anio en una sola linea
        self.dia, self.mes, self.anio = d, m, a
        print(f" >> Fecha creada: {d}/{m}/{a}") # muestra mensaje al crearse

    def __del__(self): # se ejecuta cuando el recolector de basura destruye la fecha
        print(" >> Fecha destruida")


class Empleado:
    def __init__(self, nombre, dn, mn, an): # guarda el nombre y crea la fecha de nacimiento
        self.nombre = nombre
        self.fechaNacimiento = Fecha(dn, mn, an) # crea el objeto Fecha dentro del constructor
        print(f" >> Empleado creado: {nombre}") # muestra mensaje al crearse

    def __del__(self): # se ejecuta cuando el GC destruye el empleado
        print(f" >> Empleado destruido: {self.nombre}")

    def mostrar(self): # muestra el nombre del empleado
        print(f"  Datos: {self.nombre}")


if __name__ == "__main__":
    print("--- CREACION EN PYTHON (sin new) ---")
    emp = Empleado("Carlos Ruiz", 12, 3, 1988) # crea el objeto; Python gestiona la memoria automaticamente
    emp.mostrar() # muestra los datos del empleado

    print("\n--- ELIMINANDO REFERENCIA ---")
    del emp # Reduce contador de referencias; el GC limpia cuando llegue a 0

    print("Referencia eliminada. Limpieza automatica del GC.")
