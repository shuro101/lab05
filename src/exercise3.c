#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <string.h>
#include <errno.h>

int main() {
    int fd = open("output1.txt", O_WRONLY);
    if (fd < 0) {
        perror("Error opening file");
        return 1;
    }

    // Move to byte 6 from the beginning
    if (lseek(fd, 6, SEEK_SET) < 0) {
        perror("Error using lseek");
        close(fd);
        return 1;
    }

    const char *overwrite = "XYZ";
    write(fd, overwrite, strlen(overwrite));

    close(fd);
    return 0;
}