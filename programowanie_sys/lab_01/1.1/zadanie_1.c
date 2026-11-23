#include <fcntl.h>      
#include <unistd.h>     
#include <string.h>     
#include <stdio.h>     
#include <stdlib.h>     

int main(int argc, char *argv[]) {
   
    const char *nazwa_pliku = argv[1];
    const char *tekst = argv[2];

    int fd = open(nazwa_pliku, O_WRONLY | O_CREAT | O_TRUNC, 0644);
    
    size_t dlugosc = strlen(tekst);
    ssize_t zapisane_bajty = write(fd, tekst, dlugosc);

    if (close(fd) == -1) {
        perror("Blad close");
        return 1;
    }
    return 0;
}
