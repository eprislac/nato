#include <ctype.h>
#include <stdio.h>

int main() {
  char *nato[] = {"Alpha",   "Bravo",  "Charlie", "Delta",    "Echo",
                  "Foxtrot", "Golf",   "Hotel",   "India",    "Juliet",
                  "Kilo",    "Lima",   "Mike",    "November", "Oscar",
                  "Papa",    "Quebec", "Romeo",   "Sierra",   "Tango",
                  "Uniform", "Victor", "Whiskey", "Xray",     "Zulu"};

  char ch;

  while ((ch = getchar()) != EOF) {
    if (isalpha(ch)) {
      printf("%s ", nato[toupper(ch) - 'A']);
    }

    if (ch == '\n') {
      putchar(ch);
    }
  }

  putchar('\n');
  return (0);
}
