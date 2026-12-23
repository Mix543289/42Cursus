#!/usr/bin/env python3

import sys


def convert_int(nb: str) -> int:
    return (int(nb))


def main():
    list = []

    print("=== Player Score Analytics ===")
    if (len(sys.argv) == 1):
        print(
            "No scores provided. Usage: python3 ft_score_analytics.py "
            "<score1> <score2> ..."
        )
    else:
        for i in range(1, len(sys.argv)):
            try:
                nb = convert_int(sys.argv[i])
                list.append(nb)
            except ValueError:
                    print(f"Invalid parameter: '{sys.argv[i]}'")
        if (len(list) == 0):
            print(
                "No scores provided. Usage: python3 ft_score_analytics.py "
                "<score1> <score2> ..."
            )
            return
        player = len(list)
        total = sum(list)
        moy = total / player
        high = max(list)
        low = min(list)
        gap = high - low
        print(f"Score processed {list}")
        print(f"Total players: {player}")
        print(f"Total score: {total}")
        print(f"Average score: {moy}")
        print(f"High score: {high}")
        print(f"Low score: {low}")
        print(f"Score range: {gap}\n")


if __name__ == "__main__":
    main()