class Time:
    def __init__(self, hour=0, minute=0, second=0): # inicializa atributos privados y bandera de inmutabilidad
        self._hour = hour
        self._minute = minute
        self._second = second
        self._immutable = False # el objeto empieza siendo modificable

    @property
    def hour(self): # permite leer _hour como si fuera un atributo normal
        return self._hour

    @hour.setter
    def hour(self, h): # bloquea la asignacion si el objeto es inmutable
        if self._immutable:
            raise AttributeError("Cannot modify immutable object")
        self._hour = h if 0 <= h < 24 else 0 # asigna si esta en rango, si no pone 0

    @property
    def minute(self): # permite leer _minute como atributo
        return self._minute

    @minute.setter
    def minute(self, m): # bloquea la asignacion si el objeto es inmutable
        if self._immutable:
            raise AttributeError("Cannot modify immutable object")
        self._minute = m if 0 <= m < 60 else 0 # valida rango 0-59

    @property
    def second(self): # permite leer _second como atributo
        return self._second

    @second.setter
    def second(self, s): # bloquea la asignacion si el objeto es inmutable
        if self._immutable:
            raise AttributeError("Cannot modify immutable object")
        self._second = s if 0 <= s < 60 else 0 # valida rango 0-59

    def print_military(self): # retorna la hora en formato HH:MM
        return f"{self._hour:02d}:{self._minute:02d}"

    def print_standard(self): # retorna la hora en formato 12h con AM o PM
        h = 12 if (self._hour == 0 or self._hour == 12) else self._hour % 12 # convierte de 24h a 12h
        period = "AM" if self._hour < 12 else "PM"
        return f"{h}:{self._minute:02d}:{self._second:02d} {period}"

    def make_immutable(self): # marca el objeto para que no pueda modificarse
        self._immutable = True


# Demostracion
t1 = Time(13, 27, 6) # crea objeto normal con hora 13:27:06
t1.hour = 14 # cambia la hora a 14
print(f"Normal - Military: {t1.print_military()} | Standard: {t1.print_standard()} | Hour: {t1.hour}")

t2 = Time(9, 15, 30) # crea objeto con hora 9:15:30
t2.make_immutable() # lo hace inmutable, ya no se puede modificar
print(f"Const - Military: {t2.print_military()} | Standard: {t2.print_standard()} | Hour: {t2.hour}")
# t2.hour = 10 # Lanza excepcion si se descomenta
