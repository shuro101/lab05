#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <string.h>
#include <errno.h>

int main() {
    int fd = open("output1.txt", O_CREAT | O_WRONLY, 0666);
    if (fd < 0) {
        perror("Error reading file");
        return 1;
    }

    printf("File descriptor returned by open(): %d\n", fd);

    char *message = "Hello CS3750!\n";
    ssize_t bytes_written = write(fd, message, strlen(message));

    if (bytes_written < 0) {
        perror("Error writing to file");
    } else {
        printf("Successfully wrote %ld bytes to file.\n", bytes_written);
    }

    close(fd);
    return 0;
}