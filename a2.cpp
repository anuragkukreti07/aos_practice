//Copying contents from one file to another

#include<unistd.h>
#include<string.h>
#include<iostream>
#include<fcntl.h>

using namespace std;

int main(){

    int fd = open("original.txt",O_CREAT |O_RDWR,0666);

    for(int i=0;i<26;i++){
        char buffer[4096] = {};
        memset(buffer, 'a' + i, sizeof(buffer));

        int w_bytes = write(fd, buffer, sizeof(buffer));

        cout<<"Successfully wrote "<< w_bytes <<" bytes\n"<<endl;
    }
    close(fd);
    fd = open("original.txt",O_RDONLY);
    int fd1 = open("copied.txt",O_CREAT|O_WRONLY,0777);
    for(int i=0;i<26;i++){
        char buffer[4096] = {};
        int r_bytes = read(fd,buffer,sizeof(buffer));
        char to_be_pasted[] = {buffer[0]};
        int w_bytes = write(fd1,to_be_pasted,sizeof(to_be_pasted));
        cout<<"Bytes copied "<<r_bytes<<endl;
        cout<<"Bytes Pasted "<<w_bytes<<endl;
    }
    
    close(fd);
    close(fd1);

}