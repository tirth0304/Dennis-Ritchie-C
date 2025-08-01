#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAXTOKEN 100
enum { NAME, PARENS, BRACKETS };

int tokentype, prevtoken = 0;
char token[MAXTOKEN], name[MAXTOKEN], out[1000], datatype[MAXTOKEN];

int gettoken(void), getch(void);
void ungetch(int), dcl(void), dirdcl(void);

char buf[100]; int bufp = 0;

int main(void) {
    while (gettoken() != EOF) {
        strcpy(datatype, token);
        out[0] = '\0';
        dcl();
        if (tokentype != '\n') printf("syntax error\n");
        printf("%s %s %s\n", name, out, datatype);
        name[0] = out[0] = datatype[0] = '\0';
    }
    return 0;
}

void dcl(void) {
    int ns = 0;
    while (gettoken() == '*') ns++;
    dirdcl();
    while (ns-- > 0) strcat(out, " pointer to");
}

void dirdcl(void) {
    if (tokentype == '(') {
        dcl(); if (tokentype != ')') printf("error: missing )\n");
    } else if (tokentype == NAME)
        strcpy(name, token);
    else { printf("error: expected name or (dcl)\n"); prevtoken = 1; return; }

    while ((tokentype = gettoken()) == PARENS || tokentype == BRACKETS)
        strcat(out, tokentype == PARENS ? " function returning" : (strcat(strcat(out, " array"), token), strcat(out, " of"), ""));
}

int gettoken(void) {
    int c; char *p = token;
    if (prevtoken) { prevtoken = 0; return tokentype; }
    while ((c = getch()) == ' ' || c == '\t');
    if (c == '(') {
        if ((c = getch()) == ')') { strcpy(token, "()"); return tokentype = PARENS; }
        ungetch(c); return tokentype = '(';
    }
    if (c == '[') {
        for (*p++ = c; (*p++ = getch()) != ']';);
        *p = '\0'; return tokentype = BRACKETS;
    }
    if (isalpha(c)) {
        for (*p++ = c; isalnum(c = getch());) *p++ = c;
        *p = '\0'; ungetch(c); return tokentype = NAME;
    }
    token[0] = c; token[1] = '\0'; return tokentype = c;
}

int getch(void)  { return (bufp > 0) ? buf[--bufp] : getchar(); }
void ungetch(int c) { if (bufp < sizeof(buf)) buf[bufp++] = c; }

