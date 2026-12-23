#!/usr/bin/env python3

import random


class Player:
    def __init__(self, name: str) -> None:
        self.player_name = name
        self.achievements = gen_player_achievements()

    def show(self):
        print(
            f"Player {self.player_name.capitalize()}:"
            f"{self.achievements}"
        )


success = [
    "Crafting Genius", "World Savior",
    "Master Explorer", "Collector Supreme",
    "Hidden Path Finder", "Boss Slayer", "Speed Runner"
]


def gen_player_achievements() -> set:
    nb_success = random.randint(0, 7)
    player_success = set((random.sample(success, k=nb_success)))
    return (player_success)


def get_all_achievements(*players: Player) -> set:
    if (len(players) < 1):
        return (set())
    all_achievements = players[0].achievements
    for player in players[1:]:
        all_achievements = all_achievements.union(player.achievements)
    return (all_achievements)


def get_common_achievements(*players: Player) -> set:
    if (len(players) < 1):
        return (set())
    common = players[0].achievements
    for player in players[1:]:
        common = common.intersection(player.achievements)
    return (common)


def get_unique_achievements(*players: Player) -> dict:
    if len(players) < 1:
        return {}
    results = {}
    for i, player in enumerate(players):
        others = set()
        for j, other_player in enumerate(players):
            if i != j:
                others = others.union(other_player.achievements)
        others = player.achievements.difference(others)
        results[player.player_name] = others
    return results


def get_missing_achievements(*players: Player) -> dict:
    if len(players) < 1:
        return {}
    results = {}
    all_success = set((success))
    for player in players:
        missing_success = all_success.difference(player.achievements)
        results[player.player_name] = missing_success
    return results


def main():
    alice = Player("alice")
    bob = Player("Bob")
    charlie = Player("charlie")
    dylan = Player("dylan")

    print("=== Achievement Tracker System ===\n")
    alice.show()
    bob.show()
    charlie.show()
    dylan.show()

    print(
        f"\nAll distinct achievements: "
        f"{get_all_achievements(alice, bob, charlie, dylan)}"
    )
    print(
        f"\nCommon achievements: "
        f"{get_common_achievements(alice, bob, charlie, dylan)}\n"
    )

    unique_achievements = get_unique_achievements(
        alice, bob, charlie, dylan
    )

    for player, achievements in unique_achievements.items():
        print(f"{player.capitalize()} has: {achievements}")

    print("")

    missing_achievements = get_missing_achievements(
        alice, bob, charlie, dylan
    )

    for player, achievements in missing_achievements.items():
        print(f"{player.capitalize()} is missing: {achievements}")


if (__name__ == "__main__"):
    main()
