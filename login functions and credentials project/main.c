#include <stdio.h>
#include <string.h>

#define MAX_LEN 100
#define MAX_ATTEMPTS 3

int main(void) {
    char givenuser[MAX_LEN];
    char givenpassword[MAX_LEN];
    char file_user[MAX_LEN];
    char file_pass[MAX_LEN];
    int logged_in = 0;

    for (int attempt = 1; attempt <= MAX_ATTEMPTS; attempt++) {
        printf("\nAttempt %d of %d - Enter username and password: ", attempt, MAX_ATTEMPTS);

        if (scanf("%99s %99s", givenuser, givenpassword) != 2) {
            printf("Invalid input format.\n");
            // Clear leftover characters on the line so the next attempt doesn't choke
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF) {}
        } else {
            FILE *fp = fopen("credentials.txt", "r");

            if (fp == NULL) {
                perror("Could not open credentials.txt");
                break; // No point retrying if the file itself cannot be opened
            } else {
                logged_in = 0; // Reset flag for this attempt

                while (fscanf(fp, "%s %s", file_user, file_pass) == 2) {
                    if (strcmp(file_user, givenuser) == 0) {
                        if (strcmp(file_pass, givenpassword) == 0) {
                            logged_in = 1;
                        } else {
                            logged_in = 0;
                        }
                        break;
                    }
                }
              fclose(fp);
              if (logged_in == 1) {
                    printf("Login successful! Welcome, %s.\n", givenuser);
                    break; // Exit the attempt loop immediately on success
                } else {
                    int remaining = MAX_ATTEMPTS - attempt;
                    if (remaining > 0) {
                        printf("Wrong username or password. %d attempt(s) left.\n", remaining);
                    } else {
                        printf("Wrong username or password. No attempts left.\n");
                    }
                }
            }
        }
    }

    if (logged_in != 1) {
        printf("Too many failed attempts. Exiting program...\n");
    }

    return 0;
}
