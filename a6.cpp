//Upper -> even, Lower -> odd indices


#include<iostream>
#include<unistd.h>
#include<fcntl.h>
#include<string.h>

using namespace std;

int main(){

    int fd = open("a6.txt",O_RDWR);

    char buffer[4096] = {};
    int r_bytes = 0;
    long long ind = 0;
    while((r_bytes = read(fd,buffer,sizeof(buffer))) > 0){
        off_t off = lseek(fd,-r_bytes,SEEK_CUR);
        for(int i = 0;i<r_bytes;i++){
            char ch;
            if(ind%2 == 0){
                ch = toupper(buffer[i]);
            }else{
                ch = tolower(buffer[i]);
            }
            int w_bytes = write(fd, &ch , 1);
            ind++;
        }
        memset(buffer,0,sizeof(buffer));
    }

    return 0;
}