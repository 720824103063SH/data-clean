#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
};

int main() {
    struct Student s[5];
    int i, j, count = 0;

    printf("Enter student details:\n");

    for(i = 0; i < 5; i++) {
        printf("ID: ");
        scanf("%d", &s[i].id);

        printf("Name: ");
        scanf("%s", s[i].name);

        printf("Age: ");
        scanf("%d", &s[i].age);
    }

    printf("\nCleaned Data:\n");

    for(i = 0; i < 5; i++) {
        int duplicate = 0;

        for(j = 0; j < i; j++) {
            if(s[i].id == s[j].id) {
                duplicate = 1;
                break;
            }
        }

        if(!duplicate) {
            printf("ID: %d | Name: %s | Age: %d\n",
                   s[i].id, s[i].name, s[i].age);
            count++;
        }
    }

    printf("\nTotal Valid Records: %d\n", count);

    return 0;
}
