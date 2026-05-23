class Contador:
    def __init__(self):
        self._x = 0 # Atributo "privado" por convencion (con guion bajo)

    def mostrar(self):
        print(f"Valor de x: {self._x}") # imprime el valor actual de _x


# Funcion externa que simula "friend" accediendo directamente
def modificar_x(contador, nuevo_valor):
    # Acceso directo al atributo (en C++ esto seria error sin friend)
    contador._x = nuevo_valor # cambia el atributo privado directamente


# Ejecucion
if __name__ == "__main__":
    mi_contador = Contador() # crea el objeto; _x empieza en 0

    print("Estado inicial:")
    mi_contador.mostrar() # muestra _x = 0

    print("Llamando a funcion externa para modificar x...")
    modificar_x(mi_contador, 99) # cambia _x a 99

    print("Estado modificado:")
    mi_contador.mostrar() # muestra _x = 99
