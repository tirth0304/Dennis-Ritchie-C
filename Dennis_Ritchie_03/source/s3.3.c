/*Write a function expand(s1,s2) that expands shorthand notations like a-z in the string s1 into the equivalent complete list abc...xyz in s2
 * Author Name:Tirth Patel
 * Created Date:19 Feb,2025
 * File Name:s3.3.c
 * --------------------------------------------------------------------------------------------------------------------------------*/

#include<stdio.h>
#include<stdint.h>


/* create expand function.
* Author :Tirth Patel
* Created Date :19-02-2025 */
void expandd(char s1[], char s2[]){  /* function dor the expand given range. */
        uint8_t i=0,j = 0;
        char c;

        while((c=s1[i]) != '\0'){  /* check first character is null or not. */
                if(s1[i+1] == '-' && s1[i+2] >= c){  
                        i=i+2;  
                        while(c <= s1[i]){ 
                                s2[j]=c;
                                c++;
                                j++;
                         }
                } else {
                      s2[j]=c;
                      j++;
                }
                i++;
        }
      s2[j]= '\0';
}


/* Take input and call expandd function 
* Author :Tirth Patel
* Created Date :19-02-2025 */
void expand() {
        char s1[200] = "A-Z";
        char s2[200];
        expandd(s1,s2);
        printf("Going to expand :%s \n", s1);
        printf("Expanded version of %s is :%s \n",s1,s2);
}
