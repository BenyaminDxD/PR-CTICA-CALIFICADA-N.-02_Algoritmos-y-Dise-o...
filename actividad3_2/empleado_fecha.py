class Fecha:
    def __init__(self, d, m, a): # recibe dia, mes y anio
        self.dia = d
        self.mes = m
        self.anio = a
        print(f" >>> Constructor Fecha: {d}/{m}/{a}") # muestra que la fecha fue creada

    def __del__(self): # se ejecuta cuando el recolector de basura destruye el objeto
        print(f" >>> Destructor Fecha: {self.dia}/{self.mes}/{self.anio}")

    def mostrar(self): # retorna la fecha como texto
        return f"{self.dia}/{self.mes}/{self.anio}"


class Empleado:
    def __init__(self, nombre, dn, mn, an, dc, mc, ac): # recibe nombre y datos de las dos fechas
        self.nombre = nombre
        print(f" >>> Constructor Empleado: {nombre} (inicio)")

        # En Python, los objetos se instancian EXPLICITAMENTE aqui
        self.nacimiento   = Fecha(dn, mn, an) # crea la fecha de nacimiento
        self.contratacion = Fecha(dc, mc, ac) # crea la fecha de contratacion

        print(f" >>> Constructor Empleado: {nombre} (fin)") # indica que el empleado termino de construirse

    def __del__(self): # se ejecuta cuando el GC destruye el objeto
        print(f" >>> Destructor Empleado: {self.nombre}")

    def mostrar_empleado(self): # muestra nombre y fechas del empleado
        print(f"Empleado: {self.nombre}")
        print(f"  Nacimiento:   {self.nacimiento.mostrar()}")
        print(f"  Contratacion: {self.contratacion.mostrar()}")


# === Ejecucion ===
if __name__ == "__main__":
    print("--- INICIO ---")
    emp = Empleado("Juan Perez", 15, 5, 1990, 10, 1, 2020) # crea el empleado con sus fechas
    emp.mostrar_empleado() # muestra los datos
    print("\n--- Eliminando objeto ---")
    del emp # elimina la referencia para forzar la destruccion del objeto
    print("--- FIN ---")
