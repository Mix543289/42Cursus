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
        print(f"Saving data to '{filename}'")
        new_file: typing.IO = open(filename, "w")
        new_file.write(copied)
        new_file.close()
        print(f"Data saved to '{filename}'")
    except FileNotFoundError as error:
        print(
            f"[STDERR] Error opening file "
            f"'{filename}': {error}", file=sys.stderr
        )
        print("Data not saved.")
    except PermissionError as error:
        print(
            f"[STDERR] Error opening file "
            f"'{filename}': {error}", file=sys.stderr
        )
        print("Data not saved.")


def open_file() -> None:
    if (len(sys.argv) != 2):
        print("Usage: ft_stream_management.py <file>")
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
            print("Transform data:")
            print("---")
            print(copied)
            print("---")

            print("Enter new file name (or empty): ", end="")
            sys.stdout.flush()
            filename = sys.stdin.readline()

            if (filename == ""):
                print("Not saving data.")
            else:
                if (filename[-1] == "\n"):
                    filename = filename[:-1]
                if (filename == ""):
                    print("Not saving data.")
                else:
                    copy_file(filename, copied)

        except FileNotFoundError as error:
            print(
                f"[STDERR] Error opening file "
                f"'{sys.argv[1]}': {error}", file=sys.stderr
            )
        except PermissionError as error:
            print(
                f"[STDERR] Error opening file "
                f"'{sys.argv[1]}': {error}", file=sys.stderr
            )


def main() -> None:
    open_file()


if __name__ == "__main__":
    main()
