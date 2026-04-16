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
        self.breed = breed

    def fetch(self, item):
        return f"{self._name} fetches the {item}!"

class Cat(Animal):
    """Cat inherits from Animal."""
    def __init__(self, name, indoor=True):
        super().__init__(name, "Meow")
        self.indoor = indoor

    def speak(self):  # Override (polymorphism)
        return f"{self._name} purrs softly..."

class GuideDog(Dog):
    """GuideDog inherits from Dog (multi-level)."""
    def __init__(self, name, breed, handler):
        super().__init__(name, breed)
        self.handler = handler
        self.working = False

    def toggle_work(self):
        self.working = not self.working
        status = "working" if self.working else "resting"
        return f"{self._name} is now {status}"

# Demo
if __name__ == "__main__":
    animals = [
        Dog("Buddy", "Golden Retriever"),
        Cat("Whiskers"),
        GuideDog("Rex", "German Shepherd", "Alice")
    ]

    for animal in animals:
        print(animal.speak())      # Polymorphism

    print(animals[0].fetch("ball"))
    print(animals[2].toggle_work())
