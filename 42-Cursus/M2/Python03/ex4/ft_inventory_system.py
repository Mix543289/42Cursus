#!/usr/bin/env python3

import sys

inventory = {}


def convert_int(nb: str) -> int:
    return (int(nb))


def get_unique(name: str) -> bool:
    return name not in inventory


def init_param(arg: str) -> None:
    arg_clean = arg.split(":")
    if (len(arg_clean) != 2):
        print(f"Error - invalid parameter '{arg}'")
        return
    if ((arg_clean[0] == "") or (arg_clean[1] == "")):
        print(f"Error - invalid parameter '{arg}'")
        return
    name = arg_clean[0]
    value = arg_clean[1]
    try:
        quantity = convert_int(value)
    except ValueError as error:
        print(f"Quantity error for '{name}': {error}")
        return
    if not (get_unique(name)):
        print(f"Redundant item '{name}' - discarding")
    else:
        inventory[name] = quantity


def display_percentages(total_items: int) -> None:
    for name, quantity in inventory.items():
        percentage = round((quantity / total_items) * 100, 1)
        print(f"Item {name} represents {percentage}%")


def update_inventory() -> None:
    inventory.update({"magic_item": 1})


def display_inventory() -> None:
    items = []
    total_items = 0
    nb_items = 0
    most_name = ""
    most_quantity = 0
    least_name = ""
    least_quantity = None
    print(f"Got inventory: {inventory}")
    for name in inventory.keys():
        items.append(name)
    print(f"Item list: {items}")
    for value in inventory.values():
        total_items += value
        nb_items += 1
    print(f"Total quantity of the {nb_items} items: {total_items}")
    display_percentages(total_items)
    for name, value in inventory.items():
        if (most_quantity < value):
            most_name = name
            most_quantity = value
    print(
        f"Item most abundant: {most_name} "
        f"with quantity {most_quantity}"
    )
    for name, value in inventory.items():
        if (least_quantity is None or value < least_quantity):
            least_name = name
            least_quantity = value
    print(
        f"Item least abundant: {least_name} "
        f"with quantity {least_quantity}"
    )
    update_inventory()
    print(f"Updated inventory: {inventory}")


def main():
    print("=== Inventory System Analysis ===")
    if (len(sys.argv) == 1):
        print("No arguments provided!")
    else:
        for i in range(1, len(sys.argv)):
            init_param(sys.argv[i])
    display_inventory()


if __name__ == "__main__":
    main()
