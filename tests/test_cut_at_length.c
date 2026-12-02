#include <String.h>
#include <string.h>
#include <stdio.h>
#include <stdlib.h>

#define CHAR_STRING_TEST "foo"
#define CHAR_STRING_TEST2 "bar"

int main(int argc, char **argv)
{
    int ret = 0;
    String s;
    String_init(&s);

    String_append_char_string(&s, CHAR_STRING_TEST CHAR_STRING_TEST2);

    if(strcmp(String_get_char_string(&s), CHAR_STRING_TEST CHAR_STRING_TEST2) != 0)
    {
    	ret = -1;
    	fprintf(stderr, "Should be equal\n");
    }
    size_t l = String_get_length(&s);
    String_cut_at_len(&s, l+1);
    if(String_get_length(&s) != l || strcmp(String_get_char_string(&s), CHAR_STRING_TEST CHAR_STRING_TEST2) != 0)
    {
    	ret = -1;
    	fprintf(stderr, "Cut at length too long should not do anything\n");
    }
    String_cut_at_len(&s, strlen(CHAR_STRING_TEST));
    if(String_get_length(&s) != strlen(CHAR_STRING_TEST) || strcmp(String_get_char_string(&s), CHAR_STRING_TEST) != 0)
    {
    	ret = -1;
    	fprintf(stderr, "Bad string after cut at length\n");
    }

    String_finalize(&s);
    if(ret == 0)
        exit(EXIT_SUCCESS);
    else
        exit(EXIT_FAILURE);

}
