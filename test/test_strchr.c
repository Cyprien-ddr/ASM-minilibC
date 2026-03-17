#include <criterion/criterion.h>
#include <dlfcn.h>
#include <string.h>

Test(asm_strchr, empty_chr)
{
    void *handle;
    char *(*asm_strchr)(const char *, int);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strchr = dlsym(handle, "strchr");
    cr_assert_eq(strchr("Hello world", 0), asm_strchr("Hello world", 0));
}

Test(asm_strchr, empty)
{
    void *handle;
    char *(*asm_strchr)(const char *, int);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strchr = dlsym(handle, "strchr");
    cr_assert_eq(strchr("", 0), asm_strchr("", 0));
}

Test(asm_strchr, empty_str)
{
    void *handle;
    char *(*asm_strchr)(const char *, int);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strchr = dlsym(handle, "strchr");
    cr_assert_eq(strchr("", 'H'), asm_strchr("", 'H'));
}


Test(asm_strchr, not_in)
{
    void *handle;
    char *(*asm_strchr)(const char *, int);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strchr = dlsym(handle, "strchr");
    cr_assert_eq(strchr("Hello world", 'c'), asm_strchr("Hello world", 'c'));
}

Test(asm_strchr, same)
{
    void *handle;
    char *(*asm_strchr)(const char *, int);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strchr = dlsym(handle, "strchr");
    cr_assert_eq(strchr("Hello world", 'H'), asm_strchr("Hello world", 'H'));
}

Test(asm_strchr, basic)
{
    void *handle;
    char *(*asm_strchr)(const char *, int);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strchr = dlsym(handle, "strchr");
    cr_assert_eq(strchr("Hello world", 'w'), asm_strchr("Hello world", 'w'));
}

Test(asm_strchr, last)
{
    void *handle;
    char *(*asm_strchr)(const char *, int);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strchr = dlsym(handle, "strchr");
    cr_assert_eq(strchr("Hello world", 'd'), asm_strchr("Hello world", 'd'));
}

Test(asm_strchr, thrice_char)
{
    void *handle;
    char *(*asm_strchr)(const char *, int);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strchr = dlsym(handle, "strchr");
    cr_assert_eq(strchr("Hello world", 'l'), asm_strchr("Hello world", 'l'));
}
