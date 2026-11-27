#include <fcntl.h>      
#include <unistd.h>     
#include <string.h>     
#include <stdio.h>     
#include <stdlib.h>    

int main(int argc, char* argv[]){
    
    int ilosc_bajtow = 0;

    for(int i = 1; i < argc; i ++){

    const char *nazwa_pliku = argv[i];
    char znak;

    int fd = open(nazwa_pliku, O_RDONLY, 0640);

    while(read(fd, &znak, 1)){
        ilosc_bajtow++;
    }

    close(fd);
    }

    printf("Ilosc znakow w pliku / w plikach to : %d\n", ilosc_bajtow);
    return 0;
}