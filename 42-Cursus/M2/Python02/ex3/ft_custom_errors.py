#!/usr/bin/env python3

class Plant:
    def __init__(self, last_watering: int, water_tank: int) -> None:
        self.last_watering = last_watering
        self.water_tank = water_tank

    def get_watering(self) -> int:
        return (self.last_watering)

    def get_water_tank(self) -> int:
        return (self.water_tank)


class GardenError(Exception):
    def __init__(self, message: str = "Unknown plant error") -> None:
        super().__init__(message)


class PlantError(GardenError):
    def __init__(self, message: str = "Unknown plant error") -> None:
        super().__init__(message)


class WaterError(GardenError):
    def __init__(self, message: str = "Unknown water error") -> None:
        super().__init__(message)


def plant_error(plant: Plant) -> None:
    if (plant.get_watering() >= 2):
        raise PlantError("The tomato plant is wilting!")


def water_error(tank: Plant) -> None:
    if (tank.get_water_tank() < 2):
        raise WaterError("Not enough water in the tank!")


def test_custom_errors() -> None:
    test = Plant(5, 0)

    print("=== Custom Garden Errors Demo ===\n")
    try:
        print("Testing PlantError...")
        plant_error(test)
    except PlantError as error:
        print(f"Caught PlantError: {error}")

    try:
        print("\nTesting WaterError...")
        water_error(test)
    except WaterError as error:
        print(f"Caught WaterError: {error}")

    try:
        print("\nTesting catching all garden errors...")
        plant_error(test)
    except (GardenError) as error:
        print(f"Caught GardenError: {error}")

    try:
        water_error(test)
    except (GardenError) as error:
        print(f"Caught GardenError: {error}")

    print("\nAll custom error types work correctly!")


def main() -> None:
    test_custom_errors()


if (__name__ == "__main__"):
    main()
