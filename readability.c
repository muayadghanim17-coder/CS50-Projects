#include <cs50.h>
#include <math.h>
#include <stdio.h>
#include <string.h>

int main(void) {

  string x = get_string("text : ");
  int a = strlen(x);

  int l = 0;
  int w = 1;
  int s = 0;

  for (int i = 0; i <= a; i++) {

    if (((x[i] >= 'A') && (x[i] <= 'Z')) || ((x[i] >= 'a') && (x[i] <= 'z'))) {
      l++;
    }

    if (x[i] == ' ') {
      w++;
    }

    if (((x[i] == '.') && (x[i + 1] != '.')) &&
        ((x[i] == '.') && (x[i + 1] != '?')) &&
        ((x[i] == '.') && (x[i + 1] != '!'))) {
      s += 1;
    }

    if (((x[i] == '?') && (x[i + 1] != '.')) &&
        ((x[i] == '?') && (x[i + 1] != '?')) &&
        ((x[i] == '?') && (x[i + 1] != '!'))) {
      s += 1;
    }

    if (((x[i] == '!') && (x[i + 1] != '.')) &&
        ((x[i] == '!') && (x[i + 1] != '?')) &&
        ((x[i] == '!') && (x[i + 1] != '!'))) {
      s += 1;
    }
  }
  double l1 = (((double)l / w) * 100);
  double s1 = (((double)s / w) * 100);

  double sl = ((0.0588 * l1) - (0.296 * s1) - (15.8));

  int grade = (int)round(sl);

  if (grade < 1) {
    printf("Before Grade 1\n");
  }

  else if (grade >= 16) {
    printf("Grade 16+\n");
  }

  else {
    printf("Grade %.0f\n", sl);
  }
}
