#!/usr/bin/env python3

def garden_operations(operation_number: int) -> None:
    if operation_number == 0:
        int("abc")
    elif operation_number == 1:
        10 / 0
    elif operation_number == 2:
        open("missing_garden.txt")
    elif operation_number == 3:
        "Plant" + 42
    elif operation_number == 4:
        42 + 42


def test_error_types() -> None:
    print("=== Garden Error Types Demo ===\n")

    try:
        print("Testing operation 0...")
        garden_operations(0)
        print("Operation completed successfully")
    except ValueError as error:
        print(f"Caught ValueError: {error}")

    try:
        print("Testing operation 1...")
        garden_operations(1)
        print("Operation completed successfully")
    except ZeroDivisionError as error:
        print(f"Caught ZeroDivisionError: {error}")

    try:
        print("Testing operation 2...")
        garden_operations(2)
        print("Operation completed successfully")
    except FileNotFoundError as error:
        print(f"Caught FileNotFoundError: {error}")

    try:
        print("Testing operation 3...")
        garden_operations(3)
        print("Operation completed successfully")
    except TypeError as error:
        print(f"Caught TypeError: {error}")

    try:
        print("Testing operation 4...")
        garden_operations(4)
        print("Operation completed successfully")
    except (
        ValueError, ZeroDivisionError, FileNotFoundError, TypeError
    ) as error:
        print(f"Caught multiple error types: {error}")

    print("\nAll error types tested successfully!")


def main() -> None:
    test_error_types()


if __name__ == "__main__":
    main()
