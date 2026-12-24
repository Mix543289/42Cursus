#!/usr/bin/env python3

import sys
import typing


def open_file() -> None:
    if (len(sys.argv) != 2):
        print("Usage: ft_ancient_text.py <file>")
    else:
        print("=== Cyber Archives Recovery ===")
        print(f"Accessing file '{sys.argv[1]}'")
        try:
            file: typing.IO = open(sys.argv[1], "r")
            print("---\n")
            print(f"{file.read()}")
            print("\n---")
            file.close()
            print(f"File '{sys.argv[1]}' closed.")
        except FileNotFoundError as error:
            print(f"Error opening file '{sys.argv[1]}': {error}")
        except PermissionError as error:
            print(f"Error opening file '{sys.argv[1]}': {error}")


def main() -> None:
    open_file()


if __name__ == "__main__":
    main()
