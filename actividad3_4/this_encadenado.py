class Tiempo:
    def __init__(self): # inicializa hora, minuto y segundo en 0
        self.hora    = 0
        self.minuto  = 0
        self.segundo = 0

    def set_hora(self, h): # asigna la hora y retorna self para encadenar
        self.hora = h if 0 <= h < 24 else 0 # valida rango 0-23
        return self # permite llamar otro metodo sobre el mismo objeto

    def set_minuto(self, m): # asigna el minuto y retorna self
        self.minuto = m if 0 <= m < 60 else 0 # valida rango 0-59
        return self

    def set_segundo(self, s): # asigna el segundo y retorna self
        self.segundo = s if 0 <= s < 60 else 0 # valida rango 0-59
        return self

    def mostrar(self): # imprime la hora en formato HH:MM:SS
        print(f"{self.hora}:{self.minuto}:{self.segundo}")


# Ejecucion
t = Tiempo() # crea objeto con hora 0:0:0
t.set_hora(10).set_minuto(30).set_segundo(15) # llamada encadenada posible por el return self
print("Resultado encadenado:", end=" ")
t.mostrar() # imprime 10:30:15
