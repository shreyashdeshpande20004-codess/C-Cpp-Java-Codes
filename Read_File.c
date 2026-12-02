#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>

int main()
{
    int fd = 0;
    char Arr[20] = {'\0'};

    fd = open("Hello.txt",O_RDONLY);

    if(fd == -1)
    {
        printf("Unable to open the file\n");
        return -1;
    }
    else
    {
        printf("Data from file is : %s\n",Arr);
        read(fd,Arr,10);

        close(fd);
    }

    return 0;
}