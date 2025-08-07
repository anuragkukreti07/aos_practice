//Count number of bytes in a file


#include<unistd.h>
#include<fcntl.h>
#include<string>
#include<iostream>

using namespace std;

int main(){
    int fd = open("file1.txt",O_RDONLY);

    char buffer[12] = {};
    long long ans = 0;
    int rd = 0;
    while((rd = read(fd, buffer, sizeof(buffer))) > 0){
        ans += (rd);
    }
    cout<<"No of bytes read "<<ans<<endl;
    return 0;
}