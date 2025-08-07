//Using append

#include<fcntl.h>
#include<unistd.h>
#include<string.h>

using namespace std;

int main(){

    int fd = open("append.txt", O_CREAT|O_WRONLY, 0644);

    const char* m1 = "first liiine\n\n";
    const char* m2 = "Second\n Line ends\n here \n";
    const char* m3 = "Last\n";

    int w_bytes = 0;
    w_bytes = write(fd, m1, strlen(m1));
    w_bytes = write(fd, m2, strlen(m2));
    w_bytes = write(fd, m3, strlen(m3));

    close(fd);
    return 0;
}