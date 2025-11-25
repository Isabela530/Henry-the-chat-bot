// Making an chat bot named Henry
// Author: Isabela Teck
//Date:11/21/2025
// Used the stdio filies and other to help make it 
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>
#include <ctype.h> 

void remove_newline(char *str) {
    size_t len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
    }
}

//  make a lowercase copy of a string
void to_lowercase(char *dest, const char *src) {
    int i = 0;
    while (src[i] != '\0') {
        dest[i] = (char)tolower((unsigned char)src[i]);
        i++;
    }
    dest[i] = '\0';
}

// print a random response from an array of strings
void print_random_response(const char *responses[], int count) {
    int index = rand() % count;   // random number from 0 to count-1
    printf("%s\n", responses[index]);
}

int main(void) {
    char name[50];
    char hobby[50];
    char hobby_lower[50];

    // Seed the random number generator
    srand((unsigned int)time(NULL));

    // Henry Greet the user
    printf("Hello, How are you today\n");
    printf("Welcome, my name is Henry.\n\n");

    // Henry Ask for the user name
    printf("What's your name? ");
    if (fgets(name, sizeof(name), stdin) == NULL) {
        printf("Oops, I didn't catch that. Exiting...\n");
        return 1;
    }
    remove_newline(name);

    // Henry Respond to user
    printf("\nNice to meet you, %s! \n", name);

    //Henry ask about hobbies 
    printf("So %s, what's your favorite hobby? ", name);
    if (fgets(hobby, sizeof(hobby), stdin) == NULL) {
        printf("Oops, I didn't catch that. Exiting...\n");
        return 1;
    }
    remove_newline(hobby);

    // Make a lowercase copy to compare more easily
    to_lowercase(hobby_lower, hobby);

    printf("\nAwesome, %s! You like %s.\n", name, hobby);

    // Henry will have 3 different responses for different hobbies

    const char *reading_responses[] = {
        "Reading can transport you to different worlds. What are some of you r favorite",
        "Books are like magic doors you can open and go anywhere. My favorite book is Sherlock Holmes",
        "A great way to spend time with a book in one hand and a comfortable spots."
    };

    const char *gaming_responses[] = {
        "Congrudulation Gamer, you have been called to action. What kinds of games do you like?",
        "Prepare to battle, what genre of game do you like.",
        "Video games! What type of console do you own?."
    };

    const char *sports_responses[] = {
        "Let play ball! What type of sports do you do?!",
        "Awesome! What your favorite team?",
        "And the crowd go wild!"
    };

    const char *music_responses[] = {
        "My favorite type of music is cyberpunk! Do you play an instrument or just like listening?",
        "What type of music do you listen to?",
        "Music is the way to the soul, What your favorite band?"
    };

    const char *art_responses[] = {
        "Art is full of wonders, What type of art do like to do?",
        "My favoriite type of art is pixel art, what your favorite art/ artist?",
        "That’s awesome! Art lets your imagination come to life."
    };
    const char *swimming_responses[] = {
        "A nice cool dip into the water is a way to chill",
        "My favorite thing is to stay dry but if i could swim , I would",
        "What your favorite thing to do in the water?."
    };


    const char *generic_responses[] = {
        "That sounds like a really fun hobby!",
        "Nice! I haven't heard much about that, but it sounds interesting.",
        "Cool! You must have a alot of fun!"
    };

    printf("\n");

    //  Decide which set of responses to use based on the hobby
    if (strcmp(hobby_lower, "reading") == 0 || strcmp(hobby_lower, "books") == 0) {
        print_random_response(reading_responses, 3);
    } else if (strcmp(hobby_lower, "gaming") == 0 || strcmp(hobby_lower, "video games") == 0) {
        print_random_response(gaming_responses, 3);
    } else if (strcmp(hobby_lower, "sports") == 0 || strcmp(hobby_lower, "sport") == 0) {
        print_random_response(sports_responses, 3);
    } else if (strcmp(hobby_lower, "music") == 0) {
        print_random_response(music_responses, 3);
    } else if (strcmp(hobby_lower, "drawing") == 0 || strcmp(hobby_lower, "art") == 0) {
        print_random_response(art_responses, 3);
         } else if (strcmp(hobby_lower, "swimming") == 0 || strcmp(hobby_lower, "water") == 0) {
        print_random_response(swimming_responses, 3);
    } else {
        // Generic response if hobby not recognized
        print_random_response(generic_responses, 3);
    }

    printf("\nIt was an lovely day to chat with you, %s!\n", name);

    return 0;
}
