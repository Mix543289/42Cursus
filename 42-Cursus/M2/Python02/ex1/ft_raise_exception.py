#!/usr/bin/env python3

def input_temperature(temp_str: str) -> int:
    return int(temp_str)


def check_temperature(temp: int) -> None:
    if (temp < 0):
        raise ValueError(f"{temp}°C is too cold for plants (min 0°C)")
    if (temp > 40):
        raise ValueError(f"{temp}°C is too hot for plants (max 40°C)")


def test_temperature() -> None:
    temp_str = "25"
    temp_str2 = "abc"
    temp_str3 = "100"
    temp_str4 = "-50"

    print("=== Garden Temperature ===\n")

    print(f"Input data is '{temp_str}'")
    try:
        temperature = input_temperature(temp_str)
        check_temperature(temperature)
        print(f"Temperature is now {temperature}°C\n")
    except ValueError as error:
        print(f"Caught input_temperature error: {error}\n")

    print(f"Input data is '{temp_str2}'")
    try:
        temperature = input_temperature(temp_str2)
        check_temperature(temperature)
        print(f"Temperature is now {temperature}°C\n")
    except ValueError as error:
        print(f"Caught input_temperature error: {error}\n")

    print(f"Input data is '{temp_str3}'")
    try:
        temperature = input_temperature(temp_str3)
        check_temperature(temperature)
        print(f"Temperature is now {temperature}°C\n")
    except ValueError as error:
        print(f"Caught input_temperature error: {error}\n")

    print(f"Input data is '{temp_str4}'")
    try:
        temperature = input_temperature(temp_str4)
        check_temperature(temperature)
        print(f"Temperature is now {temperature}°C\n")
    except ValueError as error:
        print(f"Caught input_temperature error: {error}\n")

    print("All tests completed - program didn't crash!")


def main() -> None:
    test_temperature()


if __name__ == "__main__":
    main()
