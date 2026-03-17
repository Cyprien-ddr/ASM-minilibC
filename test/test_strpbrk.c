#include <criterion/criterion.h>
#include <dlfcn.h>
#include <string.h>

Test(asm_strpbrk, empty_chr)
{
    void *handle;
    char *(*asm_strpbrk)(const char *, const char *);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strpbrk = dlsym(handle, "strpbrk");
    cr_assert_eq(asm_strpbrk("Hello world", ""), strpbrk("Hello world", ""));
}

Test(asm_strpbrk, empty)
{
    void *handle;
    char *(*asm_strpbrk)(const char *, const char *);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strpbrk = dlsym(handle, "strpbrk");
    cr_assert_eq(asm_strpbrk("", ""), strpbrk("", ""));
}

Test(asm_strpbrk, empty_str)
{
    void *handle;
    char *(*asm_strpbrk)(const char *, const char *);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strpbrk = dlsym(handle, "strpbrk");
    cr_assert_eq(asm_strpbrk("", "H"), strpbrk("", "H"));
}


Test(asm_strpbrk, not_in)
{
    void *handle;
    char *(*asm_strpbrk)(const char *, const char *);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strpbrk = dlsym(handle, "strpbrk");
    cr_assert_eq(asm_strpbrk("Hello world", "c"), strpbrk("Hello world", "c"));
}

Test(asm_strpbrk, same)
{
    void *handle;
    char *(*asm_strpbrk)(const char *, const char *);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strpbrk = dlsym(handle, "strpbrk");
    cr_assert_str_eq(asm_strpbrk("Hello world", "H"), strpbrk("Hello world", "H"));
}

Test(asm_strpbrk, basic)
{
    void *handle;
    char *(*asm_strpbrk)(const char *, const char *);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strpbrk = dlsym(handle, "strpbrk");
    cr_assert_str_eq(asm_strpbrk("Hello world", "w"), strpbrk("Hello world", "w"));
}

Test(asm_strpbrk, last)
{
    void *handle;
    char *(*asm_strpbrk)(const char *, const char *);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strpbrk = dlsym(handle, "strpbrk");
    cr_assert_str_eq(asm_strpbrk("Hello world", "d"), strpbrk("Hello world", "d"));
}

Test(asm_strpbrk, thrice_char)
{
    void *handle;
    char *(*asm_strpbrk)(const char *, const char *);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strpbrk = dlsym(handle, "strpbrk");
    cr_assert_str_eq(asm_strpbrk("Hello world", "l"), strpbrk("Hello world", "l"));
}

