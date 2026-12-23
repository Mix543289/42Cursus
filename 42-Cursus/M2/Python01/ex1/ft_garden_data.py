#!/usr/bin/env python3

class Plant:
    def __init__(self, name: str, height: int, age: int) -> None:
        self.name = name
        self.height = height
        self.age = age

    def show(self) -> None:
        print(
            f"{self.name.capitalize()}: "
            f"{self.height}cm, {self.age} days old"
        )


def ft_garden_data() -> None:
    plant = "rose"
    height = 25
    age = 30
    rose = Plant(plant, height, age)
    plant = "sunflower"
    height = 80
    age = 45
    sunflower = Plant(plant, height, age)
    plant = "Cactus"
    height = 15
    age = 120
    cactus = Plant(plant, height, age)
    print("=== Gardent Plant Registry ===")
    Plant.show(rose)
    Plant.show(sunflower)
    Plant.show(cactus)


def main() -> None:
    ft_garden_data()


if __name__ == "__main__":
    main()
