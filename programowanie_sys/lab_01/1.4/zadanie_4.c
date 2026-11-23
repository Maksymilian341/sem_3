#include <fcntl.h>      
#include <unistd.h>     
#include <string.h>     
#include <stdio.h>     
#include <stdlib.h>    

int main(int argc, char* argv[]){

    const char *nazwa_pliku = argv[1];
    char znak;

    int fd = open(nazwa_pliku, O_RDONLY);
    
    off_t rozmiar = lseek(fd, 0, SEEK_END);

    for (off_t i = rozmiar - 1 ; i >= 0; i--){
        lseek(fd, i, SEEK_SET);
        read(fd, &znak, 1);
        write(1, &znak, 1);
        
    }

    close(fd);
    return 0;
}