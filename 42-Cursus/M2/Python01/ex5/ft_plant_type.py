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

    def grow(self) -> None:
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


class Flower(Plant):
    def __init__(
        self, name: str, height: float, age: int, color: str
    ) -> None:
        super().__init__(name, height, age)
        self.color = color
        self._bloom = False

    def show(self) -> None:
        super().show()
        bloom_status = (
            "is blooming beautifully!"
            if self._bloom
            else "has not bloomed yet."
        )
        print(
            f"Color: {self.color}\n"
            f"{self.name.capitalize()}: {bloom_status}"
        )

    def bloom(self) -> None:
        self._bloom = True


class Tree(Plant):
    def __init__(
        self, name: str, height: float, age: int, trunk_diameter: int
    ) -> None:
        super().__init__(name, height, age)
        self.trunk_diameter = trunk_diameter

    def show(self) -> None:
        super().show()
        print(f"Trunk Diameter: {self.trunk_diameter}cm")

    def produce_shade(self) -> None:
        print(
            f"{self.name} now produces a shade of {self.height}cm"
            f" long and {self.trunk_diameter}cm wide."
        )


class Vegetable(Plant):
    def __init__(
        self, name: str, height: float, age: int, harvest_season: str
    ) -> None:
        super().__init__(name, height, age)
        self.harvest_season = harvest_season
        self.nutritional_value = 0

    def show(self) -> None:
        super().show()
        print(
            f"Harvest season: {self.harvest_season}\n"
            f"Nutritional value {self.nutritional_value}"
        )

    def grow(self) -> None:
        super().grow()

    def age(self) -> None:
        super().age()
        self.nutritional_value += 1


def main() -> None:
    print("1: Plant")
    plant = Plant("oak", 10, 5)
    plant.show()

    print("\nPlant growth")
    plant.grow()
    plant.show()

    print("\nPlant aging")
    plant.age()
    plant.show()

    print("\n2: Flower")
    flower = Flower("rose", 25, 30, "red")
    flower.show()

    print("\nFlower blooming")
    flower.bloom()
    flower.show()

    print("\n3: Tree")
    tree = Tree("oak", 500, 365, 50)
    tree.show()

    print("\nTree producing shade")
    tree.produce_shade()

    print("\n4: Vegetable")
    tomato = Vegetable("tomato", 5, 10, "summer")
    tomato.show()

    print("\nVegetable growth")
    tomato.grow()
    tomato.show()

    print("\nVegetable aging (20 days)")
    for day in range(20):
        tomato.age()
    tomato.show()

    print("\n5: Inheritance and specialized methods")
    plants: list[Plant] = [plant, flower, tree, tomato]

    for current_plant in plants:
        print(f"\nTesting {current_plant.name}:")
        current_plant.show()

    print("\n6: Invalid base plant values")
    invalid_plant = Plant("invalid plant", -10, -5)
    invalid_plant.show()


if __name__ == "__main__":
    main()
