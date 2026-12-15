#include <stdio.h>
#include <unistd.h>
#include "terminal.h"

int main(){
    terminal_enable_raw_mode();
    for(; ; ){
        int key = terminal_read_key();
        if(key == -1){
            usleep(10000); // задержка 10мс ,т к без нее тормозит сильно
            continue;
        }
        printf("%d\n",key);

        if(key == 'q'){
            break;
        }
    }
    terminal_disable_raw_mode();
    return 0;
}