class Solution {
    public int numRescueBoats(int[] people, int limit) {
        Arrays.sort(people);

        int lightest = 0;
        int heaviest = people.length - 1;

        int boats = 0;
        while (lightest <= heaviest) {
            boats++;

            if (limit - people[heaviest] >= people[lightest]) lightest++;
            heaviest--;
        }

        return boats;
    }
}