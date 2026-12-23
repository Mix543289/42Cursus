#!/usr/bin/env python3

import math


class Position:
    def __init__(self, position_id: int, coordinates: tuple) -> None:
        self.position_id = position_id
        self.coordinates = coordinates

    def show(self):
        x, y, z = self.coordinates
        print(f"Got a first tuple: {self.coordinates}")
        print(f"It includes: X={x}, Y={y}, Z={z}")

    def distance_to_center(self):
        x, y, z = self.coordinates
        return math.sqrt(x**2 + y**2 + z**2)

    def distance_to_other(self, other):
        x1, y1, z1 = self.coordinates
        x2, y2, z2 = other.coordinates
        return math.sqrt(
            (x2 - x1)**2 + (y2 - y1)**2 + (z2 - z1)**2
        )


def convert_float(nb: str) -> float:
    return float(nb)


def calcul(coords: list, nb: int) -> Position:
    coord = []

    try:
        for i in range(len(coords)):
            coord.append(convert_float(coords[i]))

        coord = tuple(coord)
        return Position(nb, coord)

    except ValueError:
        print(
            f"Error on parameter '{coords[i]}': "
            f"could not convert string to float: '{coords[i]}'"
        )
        return None


def get_player_pos(nb: int):
    while True:
        if (nb == 1):
            print("Get a first set of coordinates")
        elif (nb == 2):
            print("Get a second set of coordinates")

        coord = input(
            "Enter new coordinates as floats in format 'x,y,z': "
        )
        coords = coord.split(",")

        if (len(coords) != 3):
            print("Invalid syntax")
            continue

        position = calcul(coords, nb)

        if (position is not None):
            return position


def main():
    print("=== Game Coordinate System ===")

    position1 = get_player_pos(1)
    position1.show()

    distance = round(position1.distance_to_center(), 4)
    print(f"Distance to center: {distance}\n")

    position2 = get_player_pos(2)

    distance = round(position1.distance_to_other(position2), 4)
    print(f"Distance between the 2 sets of coordinates: {distance}")


if __name__ == "__main__":
    main()
