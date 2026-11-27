#include <fcntl.h>      
#include <unistd.h>     
#include <string.h>     
#include <stdio.h>     
#include <stdlib.h>    


int main(int argc, char* argv[]){
    
    const char *nazwa_pliku = argv[1];
    char znak;

    int fd = open(nazwa_pliku, O_RDONLY, 0640);

    int c_line = 0;
    int max_line = 0;
    int pomoc = 0;

    while(read(fd, &znak, 1) > 0){

        if(znak != '\n'){
            c_line = c_line + 1;
        }

        if(znak == '\n'){
            pomoc = c_line;
            c_line = 0;
            if(pomoc > max_line){
                max_line = pomoc;
            }
        }

        if (c_line > max_line) {
        max_line = c_line;
        }
        // ten warunek gdyby ostatnia linia nie kończyła się \n, dzięki niemu odp wejdzie nam do max_line 
    }
    
    printf("Maksymalna liczba znakow w lini to %d \n", max_line);
    close(fd);
    return 0;
     
}