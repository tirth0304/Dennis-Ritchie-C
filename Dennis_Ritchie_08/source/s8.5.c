/* Modify the fsize program to print the other information contained in the inode entry.
* Author :Tirth Patel
* Created Date :20-04-2025
* File Name :s8.5.c
---------------------------------------------------------------------------------------------------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>
#include <sys/stat.h>
#include <unistd.h>
#include <pwd.h>
#include <grp.h>
#include <time.h>


/* fsize function for print information in inode entry.
* Author :Tirth Patel
* Created Date :20-04-2025*/
void fsize(const char *filepath) {
    	struct stat fileStat;
	
	    if (stat(filepath, &fileStat) < 0) {
	        perror("stat");
	      return;
	    }
	
	    printf("File: %s\n", filepath);
	    printf("Size: %ld bytes\n", fileStat.st_size);
	    printf("Blocks: %ld\n", fileStat.st_blocks);
	    printf("IO Block Size: %ld bytes\n", fileStat.st_blksize);
	
	    printf("File Type: ");
	    if
		(S_ISREG(fileStat.st_mode))  printf("Regular file\n");
	    else if
		 (S_ISDIR(fileStat.st_mode))  printf("Directory\n");
	    else                                
		printf("Unknown\n");
	
	    printf("Device ID (st_dev): %ld\n", (long)fileStat.st_dev);
	    printf("Inode Number: %ld\n", (long)fileStat.st_ino);
	    printf("Links: %ld\n", (long)fileStat.st_nlink);
	
	    printf("UID: %d (%s)\n", fileStat.st_uid, getpwuid(fileStat.st_uid)->pw_name);
	    printf("GID: %d (%s)\n", fileStat.st_gid, getgrgid(fileStat.st_gid)->gr_name);
	
	    printf("Permissions: %o\n", fileStat.st_mode & 0777);
	
	    char atime[32], mtime[32], ctimebuf[32];
	    strftime(atime, sizeof(atime), "%Y-%m-%d %H:%M:%S", localtime(&fileStat.st_atime));
	    strftime(mtime, sizeof(mtime), "%Y-%m-%d %H:%M:%S", localtime(&fileStat.st_mtime));
	    strftime(ctimebuf, sizeof(ctimebuf), "%Y-%m-%d %H:%M:%S", localtime(&fileStat.st_ctime));
	
	    printf("Access Time: %s\n", atime);
	    printf("Modify Time: %s\n", mtime);
            printf("Change Time: %s\n", ctimebuf);
}


/* Main function for calling fsize function.
* Author :Tirth Patel
* Created Date :20-04-2025*/	
int main(int argc, char *argv[]) {
    fsize(argv[1]);
    return 0;
}
