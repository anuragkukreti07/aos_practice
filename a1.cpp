//Simple writing and reading in chunks from the same file



#include<unistd.h>
#include<iostream>
#include <fcntl.h>
#include<string.h>
using namespace std;
int main(){
    int fd = creat("file1.txt", 0777); // Create a file
    fd = open("file1.txt", O_WRONLY);

    for(int i=0;i<26;i++){
        char buffer[4096] = {};
        memset(buffer, 'a' + i, sizeof(buffer));
        int w_bytes = write(fd,buffer,sizeof(buffer));
        cout<<"No. of bytes written "<<w_bytes<<endl;
    }
    close(fd);

    fd = open("file1.txt",O_RDONLY);

    for(int i=0;i<52;i++){

        char buffer[2048] = {};

        int r_bytes = read(fd,buffer,sizeof(buffer));
        cout<<"Bytes read "<<r_bytes<<endl;
        cout<<"First letter "<<buffer[0] << " Last letter " << buffer[2047]<<endl;
    }
    return 0;
}


