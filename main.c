#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>
#include <dirent.h>
#include <sys/stat.h>
#include <errno.h>

#define BUFFER 0x1000

char uri[BUFFER], iuri[BUFFER];
int ranPage = 0;
int main(){ //{{{
	//{{{
	
	int tokenCount = 0;

	if(!getenv("REQUEST_URI")){
		printf("Content-Type: text/plain\n\nPlease provide a path.\n");
		return -1;
	}
	sprintf(iuri, "%s", getenv("REQUEST_URI"));	
	strncpy(iuri, iuri + 17, strlen(iuri));
  printf("%s", iuri);return 0;
}//}}}

