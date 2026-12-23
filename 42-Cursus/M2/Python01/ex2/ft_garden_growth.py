#!/usr/bin/env python3

class Plant:
    def __init__(self, name: str, height: float, age: int) -> None:
        self.name = name
        self.height = height
        self.finalheight = height
        self._age = age
        self.total_growth = 0.0

    def show(self) -> None:
        print(
            f"{self.name.capitalize()}: {round(self.finalheight, 1)}"
            f"cm, {self._age} days old"
        )

    def growth(self) -> None:
        self.finalheight += 0.8
        self.total_growth = self.finalheight - self.height

    def age(self) -> None:
        self._age += 1

    def totalgrow(self) -> None:
        print(f"Growth this week: {round(self.total_growth, 1)}cm")


def ft_garden_growth() -> None:
    name = "rose"
    height = 25.0
    age = 30
    rose = Plant(name, height, age)

    print("=== Garden Plant Growth ===")
    rose.show()
    for i in range(1, 8):
        print(f"=== Day {i} ===")
        rose.growth()
        rose.age()
        rose.show()

    rose.totalgrow()


def main() -> None:
    ft_garden_growth()


if __name__ == "__main__":
    main()
