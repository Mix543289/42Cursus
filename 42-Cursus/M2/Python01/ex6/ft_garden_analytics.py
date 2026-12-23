#!/usr/bin/env python3

class Plant:
    @staticmethod
    def is_old(age: int) -> bool:
        return age > 365

    @classmethod
    def create_anonymous(cls) -> Plant:
        return cls("Unknown Plant", 0, 0)

    class Stats:
        def __init__(self) -> None:
            self._grow_count = 0
            self._age_count = 0
            self._show_count = 0

        def increment_grow(self) -> None:
            self._grow_count += 1

        def increment_age(self) -> None:
            self._age_count += 1

        def increment_show(self) -> None:
            self._show_count += 1

        def display(self) -> None:
            print(
                f"Stats: {self._grow_count} grow, "
                f"{self._age_count} age, {self._show_count} show"
            )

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
        self.stats = self.Stats()

    def show(self) -> None:
        print(
            f"{self.name.capitalize()}: {round(self.height, 1)}cm"
            f", {self._age} days old"
        )
        self.stats.increment_show()

    def grow(self) -> None:
        self.height += 0.8
        self.stats.increment_grow()

    def age(self) -> None:
        self._age += 1
        self.stats.increment_age()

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
        self.color = color or "Unknown Color"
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


class Seed(Flower):
    def __init__(
        self, name: str, height: float, age: int, color: str
    ) -> None:
        super().__init__(name, height, age, color)
        self._seeds = 0

    def bloom(self) -> None:
        super().bloom()
        self._seeds = 42

    def show(self) -> None:
        super().show()
        print(f"Seeds: {self._seeds}")


class Tree(Plant):
    def __init__(
        self, name: str, height: float, age: int, trunk_diameter: int
    ) -> None:
        super().__init__(name, height, age)
        self.trunk_diameter = trunk_diameter
        self._shade_count = 0

    def show(self) -> None:
        super().show()
        print(f"Trunk Diameter: {self.trunk_diameter}cm")

    def produce_shade(self) -> None:
        print(
            f"{self.name} now produces a shade of {self.height}cm "
            f"long and {self.trunk_diameter}cm wide."
        )
        self._shade_count += 1

    def show_shade_count(self) -> None:
        print(f"{self._shade_count} shade")


class Vegetable(Plant):
    def __init__(
        self, name: str, height: float, age: int, harvest_season: str
    ) -> None:
        super().__init__(name, height, age)
        self.harvest_season = harvest_season or "Unknown Harvest Season"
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


def show_stats(plant: Plant) -> None:
    plant.stats.display()


def main() -> None:
    print("PLANT AGE")
    print(Plant.is_old(400))
    print(Plant.is_old(100))

    print("\nANONYMOUS")
    unknown = Plant.create_anonymous()
    unknown.show()
    show_stats(unknown)

    print("\nROSE")
    rose = Flower("Rose", 25, 30, "Red")
    rose.show()
    show_stats(rose)

    rose.grow()
    rose.bloom()
    rose.show()
    show_stats(rose)

    print("\nOAK")
    oak = Tree("Oak", 500, 365, 50)
    oak.show()
    show_stats(oak)
    oak.produce_shade()
    oak.show_shade_count()

    print("\nSUNFLOWER")
    sunflower = Seed("Sunflower", 80, 45, "Yellow")
    sunflower.show()
    show_stats(sunflower)

    sunflower.grow()
    sunflower.age()
    sunflower.bloom()
    sunflower.show()
    show_stats(sunflower)


if __name__ == "__main__":
    main()
