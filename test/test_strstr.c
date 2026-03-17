#include <criterion/criterion.h>
#include <dlfcn.h>
#include <string.h>

Test(asm_strstr, empty_needle)
{
    void *handle;
    char *(*asm_strstr)(const char *, const char *);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strstr = dlsym(handle, "strstr");
    char *haystack = strdup("Hello world");
    char *needle = strdup("");
    cr_assert_str_eq(strstr(haystack, needle), asm_strstr(haystack, needle));
}

Test(asm_strstr, empty_haystack)
{
    void *handle;
    char *(*asm_strstr)(const char *, const char *);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strstr = dlsym(handle, "strstr");
    char *haystack = strdup("");
    char *needle = strdup("Hello world");
    cr_assert_eq(strstr(haystack, needle), asm_strstr(haystack, needle));
}

Test(asm_strstr, both_empty)
{
    void *handle;
    char *(*asm_strstr)(const char *, const char *);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strstr = dlsym(handle, "strstr");
    char *haystack = strdup("");
    char *needle = strdup("");
    cr_assert_eq(strstr(haystack, needle), asm_strstr(haystack, needle));
}

Test(asm_strstr, basic)
{
    void *handle;
    char *(*asm_strstr)(const char *, const char *);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strstr = dlsym(handle, "strstr");
    char *haystack = strdup("Hello world");
    char *needle = strdup("wo");
    cr_assert_str_eq(strstr(haystack, needle), asm_strstr(haystack, needle));
}

Test(asm_strstr, first)
{
    void *handle;
    char *(*asm_strstr)(const char *, const char *);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strstr = dlsym(handle, "strstr");
    char *haystack = strdup("Hello world");
    char *needle = strdup("H");
    cr_assert_str_eq(strstr(haystack, needle), asm_strstr(haystack, needle));
}

Test(asm_strstr, last)
{
    void *handle;
    char *(*asm_strstr)(const char *, const char *);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strstr = dlsym(handle, "strstr");
    char *haystack = strdup("Hello world");
    char *needle = strdup("d");
    cr_assert_str_eq(strstr(haystack, needle), asm_strstr(haystack, needle));
}

Test(asm_strstr, not_in)
{
    void *handle;
    char *(*asm_strstr)(const char *, const char *);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strstr = dlsym(handle, "strstr");
    char *haystack = strdup("Hello world");
    char *needle = strdup("wow");
    cr_assert_eq(strstr(haystack, needle), asm_strstr(haystack, needle));
}