#include <fcntl.h>      
#include <unistd.h>     
#include <string.h>     
#include <stdio.h>     
#include <stdlib.h>    

int main(int argc, char *argv[]){

    const char *nazwa_pliku = argv[1];
    char znak;

    int fd = open(nazwa_pliku, O_RDWR);
    
    while(read(fd, &znak, 1) > 0){

    if(znak == 'x'){
        lseek(fd, -1, SEEK_CUR);
        write(fd, "X", 1);
    }
    }

    close(fd);
    return 0;
}

