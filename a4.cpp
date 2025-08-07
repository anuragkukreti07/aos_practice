//Count number of \n in a file

#include<iostream>
#include<unistd.h>
#include<fcntl.h>
#include<string>

using namespace std;

int main(){
    int fd = open("file1.txt", O_RDONLY);

    char buffer[231] = {};

    ssize_t rd = 0;
    int cnt = 0;
    while((rd = read(fd,buffer,sizeof(buffer))) > 0){
        for(int i=0;i<rd;i++){
            if(buffer[i] == '\n'){
                cnt++;
            }
        }
    }
    cout<<"Total count is "<<cnt<<endl;

    close(fd);
}