#!/usr/bin/env python3


def secure_archive(
    file: str, action: str = "read", content: str = ""
) -> tuple[bool, str]:
    if (action == "read"):
        try:
            with open(file, "r") as open_file:
                text = open_file.read()
            return (True, text)
        except FileNotFoundError as error:
            return (False, str(error))
        except PermissionError as error:
            return (False, str(error))
    elif (action == "write"):
        try:
            with open(file, "w") as write_file:
                write_file.write(content)
            return (True, "Content successfully written to file")
        except FileNotFoundError as error:
            return (False, str(error))
        except PermissionError as error:
            return (False, str(error))
    else:
        return (False, f"Invalid action: {action}")


def main() -> None:
    print("=== Cyber Archives Security ===")
    print("Using 'secure_archive' to read from a nonexistent file:")
    result = secure_archive("/not/existing/file")
    print(result)
    print("\nUsing 'secure_archive' to read from an inaccessible file:")
    result = secure_archive("/etc/master.passwd")
    print(result)
    print("\nUsing 'secure_archive' to read from a regular file:")
    result = secure_archive("ancient_fragment.txt")
    print(result)
    print("\nUsing 'secure_archive' to write previous content to a new file:")
    result = secure_archive("new_archive.txt", "write", result[1])
    print(result)


if __name__ == "__main__":
    main()
