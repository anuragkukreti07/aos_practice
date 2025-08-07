// REVERSE a file inplace
#include<iostream>
#include<unistd.h>
#include<fcntl.h>
#include<string.h>

using namespace std;

int main(){
    int fd = open("a7.txt", O_RDWR);

    off_t len = lseek(fd,0,SEEK_END);
    lseek(fd,0,SEEK_SET);
    for(int i=0;i<len/2;i++){
        char first,last;
        int r_bytes = 0,w_bytes = 0;
        lseek(fd,i,SEEK_SET);
        r_bytes = read(fd,&first,1);
        if(r_bytes == -1){
            cout<<"Error\n";
            exit(0);
        }
        lseek(fd,-(i + 1),SEEK_END);
        r_bytes = read(fd,&last,1);
        if(r_bytes == -1){
            cout<<"Error\n";
            exit(0);
        }
        cout<<first<<" -> "<<last<<endl;
        lseek(fd,i,SEEK_SET);
        w_bytes = write(fd, &last, 1);
        if(w_bytes == -1){
            cout<<"Error\n";
            exit(0);
        }
        lseek(fd,-(i+1),SEEK_END);
        w_bytes = write(fd, &first, 1);
        if(w_bytes == -1){
            cout<<"Error\n";
            exit(0);
        }
    }
    return 0;
}
