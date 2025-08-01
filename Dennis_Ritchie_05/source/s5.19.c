#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define M 100
enum { NAME, PARENS, BRACKETS };

int tt, pt = 0, bp = 0;
char tok[M], out[1000], buf[M];

int gc() { return bp ? buf[--bp] : getchar(); }
void ugc(int c) { if (bp < M) buf[bp++] = c; }

int gt() {
    int c; char *p = tok;
    if (pt) return pt = 0, tt;
    while ((c = gc()) == ' ' || c == '\t');
    if (c == '(') {
        if ((c = gc()) == ')') return strcpy(tok, "()"), tt = PARENS;
        ugc(c); return tt = '(';
    }
    if (c == '[') {
        for (*p++ = c; (*p++ = gc()) != ']';); *p = 0;
        return tt = BRACKETS;
    }
    if (isalpha(c)) {
        for (*p++ = c; isalnum(c = gc());) *p++ = c;
        *p = 0; ugc(c); return tt = NAME;
    }
    tok[0] = c; tok[1] = 0; return tt = c;
}

int next() { int t = gt(); pt = 1; return t; }

int main() {
    char tmp[M]; int t;
    while (gt() != EOF) {
        strcpy(out, tok);
        while ((t = gt()) != '\n' && t != EOF) {
            if (t == PARENS || t == BRACKETS) strcat(out, tok);
            else if (t == '*') {
                if ((t = next()) == PARENS || t == BRACKETS)
                    sprintf(tmp, "(*%s)", out);
                else sprintf(tmp, "*%s", out);
                strcpy(out, tmp);
            } else if (t == NAME) {
                sprintf(tmp, "%s %s", tok, out);
                strcpy(out, tmp);
            } else printf("invalid input at %s\n", tok);
        }
        printf("%s\n", out);
    }
}
