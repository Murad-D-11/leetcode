class Solution:
    def numRescueBoats(self, people: list[int], limit: int) -> int:
        people.sort()
        
        lightest = 0
        heaviest = len(people) - 1

        boats = 0
        while lightest <= heaviest:
            boats += 1

            if limit - people[heaviest] >= people[lightest]:
                lightest += 1
            heaviest -= 1

        return boats