#include <fcntl.h>      
#include <unistd.h>     
#include <string.h>     
#include <stdio.h>     
#include <stdlib.h>    


int main(int argc, char* argv[]){
    
    const char *nazwa_pliku = argv[1];
    const char *nazwa_pliku_2 = argv[2];
    char bufor[1024];

    int fd1 = open(nazwa_pliku, O_RDONLY);
    int fd2 = open(nazwa_pliku_2, O_WRONLY | O_CREAT | O_TRUNC, 0644);

    ssize_t przeczytane;

    while((przeczytane = read(fd1, &bufor, sizeof(bufor))) > 0){
        
        write(fd2, &bufor, przeczytane);
    }

    close(fd1);
    close(fd2);
    return 0;

}
