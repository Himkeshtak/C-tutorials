#include <stdio.h>
#include <ctype.h>
#include <string.h>

float my_atof(char *s) {
    float res = 0, frac = 0, div = 10;
    int i = 0, dot = 0;
    while (s[i]) {
        if (s[i] == '.') { dot = 1; i++; continue; }
        if (!dot) res = res * 10 + (s[i] - '0');
        else { frac += (s[i] - '0') / div; div *= 10; }
        i++;
    }
    return res + frac;
}

int valid(char *s) {
    int dot = 0, i;
    if (!isdigit(s[0]) && s[0] != '.') return 0;
    for (i = 0; s[i]; i++) {
        if (s[i] == '.') { if (++dot > 1) return 0; }
        else if (!isdigit(s[i])) return 0;
    }
    return 1;
}

int dup(float arr[], int n, float val) {
    for (int i = 0; i < n; i++) if (arr[i] == val) return 1;
    return 0;
}

int main() {
    float arr[100];
    char filename[30], ch, temp[30];
    FILE *ptr;
    int n = 0, t = 0;

    scanf("%s", filename);
    ptr = fopen(filename, "r");
    if (!ptr) return 1;

    while ((ch = fgetc(ptr)) != EOF) {
        if (isdigit(ch) || ch == '.') temp[t++] = ch;
        else if (t) {
            temp[t] = '\0';
            if (valid(temp)) {
                float val = my_atof(temp);
                if (!dup(arr, n, val)) arr[n++] = val;
            }
            t = 0;
        }
    }

    if (t) {
        temp[t] = '\0';
        if (valid(temp)) {
            float val = my_atof(temp);
            if (!dup(arr, n, val)) arr[n++] = val;
        }
    }

    fclose(ptr);

    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (arr[j] > arr[j + 1]) {
                float tmp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = tmp;
            }

    for (int i = 0; i < n; i++) printf("%g\n", arr[i]);
    return 0;
}
