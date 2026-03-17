#include <criterion/criterion.h>
#include <dlfcn.h>
#include <string.h>

Test(asm_strncmp, len_0)
{
    void *handle;
    int (*asm_strncmp)(const char *str1, const char *str2, size_t n);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strncmp = dlsym(handle, "strncmp");

    char *str = strdup("");
    char *str_bis = strdup("Hello world");

    cr_assert_eq(strncmp(str, str_bis, 0),
                 asm_strncmp(str, str_bis, 0));
}

Test(asm_strncmp, same_in_len)
{
    void *handle;
    int (*asm_strncmp)(const char *str1, const char *str2, size_t n);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strncmp = dlsym(handle, "strncmp");

    char *str = strdup("Hello wall-e");
    char *str_bis = strdup("Hello world");

    cr_assert_eq(strncmp(str, str_bis, 5),
                 asm_strncmp(str, str_bis, 5));
}

Test(asm_strncmp, sames)
{
    void *handle;
    int (*asm_strncmp)(const char *str1, const char *str2, size_t n);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strncmp = dlsym(handle, "strncmp");

    char *str = strdup("Hello world");
    char *str_bis = strdup("Hello world");

    cr_assert_eq(strncmp(str, str_bis, strlen(str) + 1),
                 asm_strncmp(str, str_bis, strlen(str) + 1));
}

Test(asm_strncmp, del_last_char_pos)
{
    void *handle;
    int (*asm_strncmp)(const char *str1, const char *str2, size_t n);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strncmp = dlsym(handle, "strncmp");

    char *str = strdup("Hello world");
    char *str_bis = strdup("Hello worl");

   cr_assert_eq(asm_strncmp(str, str_bis, strlen(str) + 1),
                strncmp(str, str_bis, strlen(str) + 1));
}

Test(asm_strncmp, del_last_char_neg)
{
    void *handle;
    int (*asm_strncmp)(const char *str1, const char *str2, size_t n);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strncmp = dlsym(handle, "strncmp");

    char *str = strdup("Hello worl");
    char *str_bis = strdup("Hello world");

   cr_assert_eq(asm_strncmp(str, str_bis, strlen(str_bis) + 1),
                strncmp(str, str_bis, strlen(str_bis) + 1));
}

Test(asm_strncmp, empty_str)
{
    void *handle;
    int (*asm_strncmp)(const char *str1, const char *str2, size_t n);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strncmp = dlsym(handle, "strncmp");

    char *str = strdup("");
    char *str_bis = strdup("Hello world");

   cr_assert_eq(asm_strncmp(str, str_bis, strlen(str) + 1),
                strncmp(str, str_bis, strlen(str) + 1));
}

Test(asm_strncmp, empty_strs)
{
    void *handle;
    int (*asm_strncmp)(const char *str1, const char *str2, size_t n);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strncmp = dlsym(handle, "strncmp");

    char *str = strdup("");
    char *str_bis = strdup("");

   cr_assert_eq(strncmp(str, str_bis, strlen(str) + 1),
                asm_strncmp(str, str_bis, strlen(str) + 1));
}

Test(asm_strncmp, basic_bis_pos)
{
    void *handle;
    int (*asm_strncmp)(const char *str1, const char *str2, size_t n);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strncmp = dlsym(handle, "strncmp");

    char *str = strdup("2");
    char *str_bis = strdup("1");

   cr_assert_eq(strncmp(str, str_bis, strlen(str) + 1),
                asm_strncmp(str, str_bis, strlen(str) + 1));
}


Test(asm_strncmp, basic_bis_neg)
{
    void *handle;
    int (*asm_strncmp)(const char *str1, const char *str2, size_t n);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strncmp = dlsym(handle, "strncmp");

    char *str = strdup("1");
    char *str_bis = strdup("2");

   cr_assert_eq(strncmp(str, str_bis, strlen(str) + 1),
                asm_strncmp(str, str_bis, strlen(str) + 1));
}


Test(asm_strncmp, change_char_neg)
{
    void *handle;
    int (*asm_strncmp)(const char *str1, const char *str2, size_t n);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strncmp = dlsym(handle, "strncmp");


    char *str = strdup("HEllo world");
    char *str_bis = strdup("Hello world");

   cr_assert_eq(strncmp(str, str_bis, strlen(str) + 1),
                asm_strncmp(str, str_bis, strlen(str) + 1));
}

Test(asm_strncmp, change_char_pos)
{
    void *handle;
    int (*asm_strncmp)(const char *str1, const char *str2, size_t n);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strncmp = dlsym(handle, "strncmp");


    char *str = strdup("HEllo world");
    char *str_bis = strdup("Hello world");

   cr_assert_eq(strncmp(str, str_bis, strlen(str) + 1),
                asm_strncmp(str, str_bis, strlen(str) + 1));
}
