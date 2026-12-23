#!/usr/bin/env python3

class Plant:
    def __init__(self, name: str, height: float, age: int) -> None:
        self.name = name
        if height < 0:
            print("Error: height cannot be negative !")
            self.height = 0.0
        else:
            self.height = height
        if age < 0:
            print("Error: age cannot be negative !")
            self._age = 0
        else:
            self._age = age

    def show(self) -> None:
        print(
            f"{self.name.capitalize()}: {round(self.height, 1)}"
            f"cm, {self._age} days old"
        )

    def growth(self) -> None:
        self.height += 0.8

    def age(self) -> None:
        self._age += 1

    def set_height(self, new: float) -> None:
        if new < 0:
            print("Error: height cannot be negative ! Nothing changed")
        else:
            self.height = new

    def set_age(self, new: int) -> None:
        if new < 0:
            print("Error: age cannot be negative ! Nothing changed")
        else:
            self._age = new

    def get_height(self) -> float:
        return self.height

    def get_age(self) -> int:
        return self._age


def main() -> None:
    print("1: valid creation")
    rose = Plant("rose", 25, 30)
    rose.show()

    print("\n2: negative height creation")
    bad_height = Plant("bad rose", -25, 30)
    bad_height.show()

    print("\n3: negative age creation")
    bad_age = Plant("bad oak", 200, -10)
    bad_age.show()

    print("\n4: values negative")
    bad_plant = Plant("bad plant", -10, -20)
    bad_plant.show()

    print("\n5: zero values")
    zero_plant = Plant("small plant", 0, 0)
    zero_plant.show()

    print("\n6: valid setters")
    rose.set_height(40)
    rose.set_age(50)
    rose.show()

    print("\n7: negative setters")
    rose.set_height(-15)
    rose.set_age(-5)
    rose.show()

    print("\n8: Getters")
    print(f"Height: {rose.get_height()} cm")
    print(f"Age: {rose.get_age()} days")

    print("\n9: Growth")
    rose.growth()
    rose.show()

    print("\n10: Age")
    rose.age()
    rose.show()


if __name__ == "__main__":
    main()
