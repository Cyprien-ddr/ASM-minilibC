#include <criterion/criterion.h>
#include <dlfcn.h>
#include <string.h>

Test(asm_strrchr, empty_chr)
{
    void *handle;
    char *(*asm_strrchr)(const char *, int);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strrchr = dlsym(handle, "strrchr");
    cr_assert_eq(strrchr("Hello world", 0), asm_strrchr("Hello world", 0));
}

Test(asm_strrchr, empty)
{
    void *handle;
    char *(*asm_strrchr)(const char *, int);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strrchr = dlsym(handle, "strrchr");
    cr_assert_eq(strrchr("", 0), asm_strrchr("", 0));
}

Test(asm_strrchr, empty_str)
{
    void *handle;
    char *(*asm_strrchr)(const char *, int);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strrchr = dlsym(handle, "strrchr");
    cr_assert_eq(strrchr("", 'H'), asm_strrchr("", 'H'));
}

Test(asm_strrchr, not_in)
{
    void *handle;
    char *(*asm_strrchr)(const char *, int);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strrchr = dlsym(handle, "strrchr");
    cr_assert_eq(strrchr("Hello world", 'c'), asm_strrchr("Hello world", 'c'));
}

Test(asm_strrchr, same)
{
    void *handle;
    char *(*asm_strrchr)(const char *, int);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strrchr = dlsym(handle, "strrchr");
    cr_assert_eq(strrchr("Hello world", 'H'), asm_strrchr("Hello world", 'H'));
}

Test(asm_strrchr, basic)
{
    void *handle;
    char *(*asm_strrchr)(const char *, int);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strrchr = dlsym(handle, "strrchr");
    cr_assert_eq(strrchr("Hello world", 'w'), asm_strrchr("Hello world", 'w'));
}

Test(asm_strrchr, last)
{
    void *handle;
    char *(*asm_strrchr)(const char *, int);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strrchr = dlsym(handle, "strrchr");
    cr_assert_eq(strrchr("Hello world", 'd'), asm_strrchr("Hello world", 'd'));
}

Test(asm_strrchr, thrice_char)
{
    void *handle;
    char *(*asm_strrchr)(const char *, int);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strrchr = dlsym(handle, "strrchr");
    cr_assert_eq(strrchr("Hello world", 'l'), asm_strrchr("Hello world", 'l'));
}
