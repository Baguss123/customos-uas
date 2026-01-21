#include <stdio.h>
#include <stdlib.h>

int main() {
    printf("=== BFA²OS System Information ===\n");

    system("uname -a");
    system("uptime");
    system("free -h");

    printf("================================\n");
    return 0;
}
