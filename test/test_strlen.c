#include <criterion/criterion.h>
#include <dlfcn.h>
#include <string.h>

Test (asm_strlen, empty_str)
{
    void *handle;
    int (*asm_strlen)(const char *);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strlen = dlsym(handle, "strlen");
    cr_assert_eq(strlen(""), asm_strlen(""));
}

Test (asm_strlen, basic_str)
{
    void *handle;
    int (*asm_strlen)(const char *);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strlen = dlsym(handle, "strlen");
    cr_assert_eq(strlen("Hello World"), asm_strlen("Hello World"));
}

Test (asm_strlen, char_str)
{
    void *handle;
    int (*asm_strlen)(const char *);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strlen = dlsym(handle, "strlen");
    cr_assert_eq(strlen("."), asm_strlen("."));
}
