//Reverse and paste in another file

#include<iostream>
#include<unistd.h>
#include<fcntl.h>
#include<string.h>

using namespace std;
void reverse(char* buffer,int len){

    for(int i=0;i<len/2;i++){
        char a = buffer[i];
        buffer[i] = buffer[len - i - 1];
        buffer[len - i- 1] = a;
    }
}
int main(){

    int fd = open("Original.txt",O_CREAT|O_RDWR, 0777);

    for(int i=0;i<26;i++){

        char buffer[2048] = {};
        memset(buffer,char('a' + i),sizeof(buffer));
        buffer[2047] = '\n';

        int w_bytes = write(fd,buffer,sizeof(buffer));
        cout<<"Number of bytes written are "<<w_bytes<<endl;
    }
    close(fd);

    fd = open("Original.txt",O_RDONLY);
    int fd_r = open("Reversed.txt",O_CREAT|O_RDWR, 0777);

    ssize_t r_bytes = 0;
    char buffer[4096] = {};

    while((r_bytes = read(fd, buffer, sizeof(buffer))) > 0){
        reverse(buffer,r_bytes);
        int wr_bytes = write(fd_r,buffer,r_bytes);
        cout<<"Number of bytes written are "<<wr_bytes<<endl;
    }

    close(fd);
    close(fd_r);
    return 0;
}