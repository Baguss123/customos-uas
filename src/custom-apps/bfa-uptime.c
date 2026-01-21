#include <stdio.h>

int main() {
    FILE *f = fopen("/proc/uptime", "r");
    double up;
    fscanf(f, "%lf", &up);
    fclose(f);

    printf("Uptime BFA²OS: %.2f seconds\n", up);
    return 0;
}
