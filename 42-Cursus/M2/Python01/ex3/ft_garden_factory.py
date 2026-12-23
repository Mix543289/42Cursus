#!/usr/bin/env python3

class Plant:
    def __init__(self, name: str, height: float, age: int) -> None:
        self.name = name
        self.height = height
        self._age = age

    def show(self) -> None:
        print(
            f"Created: {self.name.capitalize()}: {round(self.height, 1)}"
            f"cm, {self._age} days old"
        )

    def growth(self) -> None:
        self.height += 0.8

    def age(self) -> None:
        self._age += 1


def ft_garden_factory() -> None:
    rose = Plant("rose", 25, 30)
    oak = Plant("oak", 200, 365)
    cactus = Plant("cactus", 5, 90)
    sunflower = Plant("sunflower", 80, 45)
    fern = Plant("fern", 15, 120)
    Plant.show(rose)
    Plant.show(oak)
    Plant.show(cactus)
    Plant.show(sunflower)
    Plant.show(fern)


def main() -> None:
    ft_garden_factory()


if __name__ == "__main__":
    main()
