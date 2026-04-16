# classes.py — CS50x 2024 Python Track
# OOP: classes, inheritance, encapsulation, polymorphism

class Animal:
    """Base class for all animals."""
    def __init__(self, name, sound):
        self._name = name      # Protected (convention)
        self.__sound = sound   # Private (name mangling)

    def speak(self):
        return f"{self._name} says {self.__sound}!"

    def __str__(self):
        return f"Animal({self._name})"

class Dog(Animal):
    """Dog inherits from Animal."""
    def __init__(self, name, breed):
        super().__init__(name, "Woof")