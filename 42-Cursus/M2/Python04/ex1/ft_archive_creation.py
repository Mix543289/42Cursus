#!/usr/bin/env python3

import sys
import typing


def transform_file(file: str) -> str:
    copied_file = ""
    i = 0
    while (i < len(file)):
        if (file[i] == '\n' or i == len(file) - 1):
            copied_file += "#"
        copied_file += file[i]
        i += 1
    return (copied_file)


def copy_file(filename: str, copied: str) -> None:
    try:
        new_file: typing.IO = open(filename, "w")
        new_file.write(copied)
        new_file.close()
        print(f"Data saved to '{filename}' successfully!")
    except FileNotFoundError as error:
        print(f"Error opening file '{filename}': {error}")
    except PermissionError as error:
        print(f"Error opening file '{filename}': {error}")


def open_file() -> None:
    if (len(sys.argv) != 2):
        print("Usage: ft_archive_creation.py <file>")
    else:
        print("=== Cyber Archives Recovery & Preservation ===")
        print(f"Accessing file '{sys.argv[1]}'")
        try:
            file: typing.IO = open(sys.argv[1], "r")
            text = file.read()
            print(f"---\n{text}\n---")
            copied = transform_file(text)
            file.close()
            print(f"File '{sys.argv[1]}' closed.")
            print(f"\nTransform data: ---\n{copied}\n---")
            filename = input("Enter new file name (or empty): ")
            if (filename == ""):
                print("Not saving data.")
            else:
                copy_file(filename, copied)
        except FileNotFoundError as error:
            print(f"Error opening file '{sys.argv[1]}': {error}")
        except PermissionError as error:
            print(f"Error opening file '{sys.argv[1]}': {error}")


def main() -> None:
    open_file()


if __name__ == "__main__":
    main()
