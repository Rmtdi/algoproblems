#include <stdio.h>
#include <string.h>
#define MAXS 15
void StringCount( char *s );
void ReadString( char *s ); /* 由裁判实现，略去不表 */

int main()
{
    char s[MAXS];

    strcpy(s,"ahahah");
    StringCount(s);

    return 0;
}
void StringCount( char *s ){
    
}