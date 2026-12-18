#include <stdio.h>

struct Student {
    int id;
    char grade;
    char name[50];
};

int main() {
    struct Student s1 = {101, 'A', "Suyana Joshi"};
    struct Student s2 = {102, 'B', "Yunika Parajuli"};
    struct Student s3 = {103, 'A', "Aditi Sharma"};

    printf("s1: %d, %c, %s\n", s1.id, s1.grade, s1.name);
    printf("s2: %d, %c, %s\n", s2.id, s2.grade, s2.name);
    printf("s3: %d, %c, %s\n", s3.id, s3.grade, s3.name);

    return 0;
}
