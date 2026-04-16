#include <stdio.h>
int main() {
    char LetterOfFirstName, LetterOfLastName;
    char* firstName = "";
    char* lastName = "";
    
    printf("Welcome!\nWant to find out the name of your veiny aah dih?Ɑ͞ ̶͞ ̶͞ ̶͞ ̶͞ ̶͞ ̶͞ ̶͞لں͞\nIf so, follow the prompts below!(っ´ཀ`)っ\n\n");
    
    printf("Enter the first letter of your FIRST name.\n");
    scanf(" %c", &LetterOfFirstName);
    
    printf("Great!\nNow enter the first letter of your LAST name.\n");
    scanf(" %c", &LetterOfLastName);
    
    if (LetterOfFirstName >= 'a' && LetterOfFirstName <= 'z') {
        LetterOfFirstName = LetterOfFirstName - 'a' + 'A';
    }
    if (LetterOfLastName >= 'a' && LetterOfLastName <= 'z') {
        LetterOfLastName = LetterOfLastName - 'a' + 'A';
    }
    
    if (LetterOfFirstName == 'A') firstName = "Disco";
    else if (LetterOfFirstName == 'B') firstName = "Juicy";
    else if (LetterOfFirstName == 'C') firstName = "Flat";
    else if (LetterOfFirstName == 'D') firstName = "The";
    else if (LetterOfFirstName == 'E') firstName = "Strong";
    else if (LetterOfFirstName == 'F') firstName = "Sir";
    else if (LetterOfFirstName == 'G') firstName = "Huge";
    else if (LetterOfFirstName == 'H') firstName = "Slimy";
    else if (LetterOfFirstName == 'I') firstName = "Warm";
    else if (LetterOfFirstName == 'J') firstName = "Cheesy";
    else if (LetterOfFirstName == 'K') firstName = "Captain";
    else if (LetterOfFirstName == 'L') firstName = "Long";
    else if (LetterOfFirstName == 'M') firstName = "Thick";
    else if (LetterOfFirstName == 'N') firstName = "Tiny";
    else if (LetterOfFirstName == 'O') firstName = "Little";
    else if (LetterOfFirstName == 'P') firstName = "Wide";
    else if (LetterOfFirstName == 'Q') firstName = "Smooth";
    else if (LetterOfFirstName == 'R') firstName = "Rectangular";
    else if (LetterOfFirstName == 'S') firstName = "Yummy";
    else if (LetterOfFirstName == 'T') firstName = "Third";
    else if (LetterOfFirstName == 'U') firstName = "Bent";
    else if (LetterOfFirstName == 'V') firstName = "Hard";
    else if (LetterOfFirstName == 'W') firstName = "Mr.";
    else if (LetterOfFirstName == 'X') firstName = "Veiny";
    else if (LetterOfFirstName == 'Y') firstName = "Big";
    else if (LetterOfFirstName == 'Z') firstName = "Dr.";
    else firstName = "Unknown";
    

    if (LetterOfLastName == 'A') lastName = "Rocket";
    else if (LetterOfLastName == 'B') lastName = "Dih";
    else if (LetterOfLastName == 'C') lastName = "Cannon";
    else if (LetterOfLastName == 'D') lastName = "Cheese";
    else if (LetterOfLastName == 'E') lastName = "Monster";
    else if (LetterOfLastName == 'F') lastName = "Guy";
    else if (LetterOfLastName == 'G') lastName = "Magic Wand";
    else if (LetterOfLastName == 'H') lastName = "Fella";
    else if (LetterOfLastName == 'I') lastName = "Baton";
    else if (LetterOfLastName == 'J') lastName = "Pickle";
    else if (LetterOfLastName == 'K') lastName = "Train";
    else if (LetterOfLastName == 'L') lastName = "Saber";
    else if (LetterOfLastName == 'M') lastName = "Lazer Beam";
    else if (LetterOfLastName == 'N') lastName = "Warrior";
    else if (LetterOfLastName == 'O') lastName = "Goat";
    else if (LetterOfLastName == 'P') lastName = "Banana";
    else if (LetterOfLastName == 'Q') lastName = "Stick";
    else if (LetterOfLastName == 'R') lastName = "Destroyer";
    else if (LetterOfLastName == 'S') lastName = "Beast";
    else if (LetterOfLastName == 'T') lastName = "Legend";
    else if (LetterOfLastName == 'U') lastName = "Torpedo";
    else if (LetterOfLastName == 'V') lastName = "Leg";
    else if (LetterOfLastName == 'W') lastName = "Sword";
    else if (LetterOfLastName == 'X') lastName = "Beacon";
    else if (LetterOfLastName == 'Y') lastName = "Mushroom";
    else if (LetterOfLastName == 'Z') lastName = "Train";
    else lastName = "Unknown";


    if (firstName != "Unknown" && lastName != "Unknown") {
        printf("\nYour veiny aah dih name is: %s %s!\n", firstName, lastName);
    } else {
        printf("\nInvalid input! Please enter letters A-Z.\n");
    }
    
    return 0;
}