#include <criterion/criterion.h>
#include <dlfcn.h>
#include <string.h>

Test(asm_strcmp, sames)
{
    void *handle;
    int (*asm_strcmp)(const char *str1, const char *str2);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strcmp = dlsym(handle, "strcmp");

    char *str = strdup("Hello world");
    char *str_bis = strdup("Hello world");

    cr_assert_eq(strcmp(str, str_bis), asm_strcmp(str, str_bis));
}

Test(asm_strcmp, del_last_char_pos)
{
    void *handle;
    int (*asm_strcmp)(const char *str1, const char *str2);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strcmp = dlsym(handle, "strcmp");

    char *str = strdup("Hello world");
    char *str_bis = strdup("Hello worl");

   cr_assert_eq(asm_strcmp(str, str_bis), strcmp(str, str_bis));
}

Test(asm_strcmp, del_last_char_neg)
{
    void *handle;
    int (*asm_strcmp)(const char *str1, const char *str2);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strcmp = dlsym(handle, "strcmp");

    char *str = strdup("Hello worl");
    char *str_bis = strdup("Hello world");

   cr_assert_eq(asm_strcmp(str, str_bis), strcmp(str, str_bis));
}

Test(asm_strcmp, empty_str)
{
    void *handle;
    int (*asm_strcmp)(const char *str1, const char *str2);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strcmp = dlsym(handle, "strcmp");

    char *str = strdup("");
    char *str_bis = strdup("Hello world");

   cr_assert_eq(asm_strcmp(str, str_bis), strcmp(str, str_bis));
}

Test(asm_strcmp, empty_strs)
{
    void *handle;
    int (*asm_strcmp)(const char *str1, const char *str2);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strcmp = dlsym(handle, "strcmp");

    char *str = strdup("");
    char *str_bis = strdup("");

   cr_assert_eq(strcmp(str, str_bis), asm_strcmp(str, str_bis));
}

Test(asm_strcmp, basic)
{
    void *handle;
    int (*asm_strcmp)(const char *str1, const char *str2);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strcmp = dlsym(handle, "strcmp");

    char *str = strdup("1");
    char *str_bis = strdup("2");

   cr_assert_eq(strcmp(str, str_bis), asm_strcmp(str, str_bis));
}

Test(asm_strcmp, basic_bis_pos)
{
    void *handle;
    int (*asm_strcmp)(const char *str1, const char *str2);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strcmp = dlsym(handle, "strcmp");

    char *str = strdup("2");
    char *str_bis = strdup("1");

   cr_assert_eq(strcmp(str, str_bis), asm_strcmp(str, str_bis));
}


Test(asm_strcmp, basic_bis_neg)
{
    void *handle;
    int (*asm_strcmp)(const char *str1, const char *str2);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strcmp = dlsym(handle, "strcmp");

    char *str = strdup("1");
    char *str_bis = strdup("2");

   cr_assert_eq(strcmp(str, str_bis), asm_strcmp(str, str_bis));
}


Test(asm_strcmp, change_char_neg)
{
    void *handle;
    int (*asm_strcmp)(const char *str1, const char *str2);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strcmp = dlsym(handle, "strcmp");


    char *str = strdup("HEllo world");
    char *str_bis = strdup("Hello world");

   cr_assert_eq(strcmp(str, str_bis), asm_strcmp(str, str_bis));
}

Test(asm_strcmp, change_char_pos)
{
    void *handle;
    int (*asm_strcmp)(const char *str1, const char *str2);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strcmp = dlsym(handle, "strcmp");


    char *str = strdup("HEllo world");
    char *str_bis = strdup("Hello world");

   cr_assert_eq(strcmp(str, str_bis), asm_strcmp(str, str_bis));
}