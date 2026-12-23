#!/usr/bin/env python3

def input_temperature(temp_str: str) -> int:
    return int(temp_str)


def test_temperature() -> None:
    temp_str = "25"
    temp_str2 = "abc"

    print("=== Garden Temperature ===\n")

    print(f"Input data is '{temp_str}'")
    try:
        temperature = input_temperature(temp_str)
        print(f"Temperature is now {temperature}°C\n")
    except ValueError as error:
        print(f"Caught input_temperature error: {error}\n")

    print(f"Input data is '{temp_str2}'")
    try:
        temperature = input_temperature(temp_str2)
        print(f"Temperature is now {temperature}°C\n")
    except ValueError as error:
        print(f"Caught input_temperature error: {error}\n")

    print("All tests completed - program didn't crash!")


def main() -> None:
    test_temperature()


if __name__ == "__main__":
    main()
