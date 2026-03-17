#include <criterion/criterion.h>
#include <dlfcn.h>
#include <string.h>

Test(asm_strcasecmp, sames)
{
    void *handle;
    int (*asm_strcasecmp)(const char *str1, const char *str2);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strcasecmp = dlsym(handle, "strcasecmp");

    char *str = strdup("Hello world");
    char *str_bis = strdup("Hello world");

    cr_assert_eq(strcasecmp(str, str_bis), asm_strcasecmp(str, str_bis));
}

Test(asm_strcasecmp, del_last_char_pos)
{
    void *handle;
    int (*asm_strcasecmp)(const char *str1, const char *str2);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strcasecmp = dlsym(handle, "strcasecmp");

    char *str = strdup("Hello world");
    char *str_bis = strdup("Hello worl");

   cr_assert_eq(asm_strcasecmp(str, str_bis), strcasecmp(str, str_bis));
}

Test(asm_strcasecmp, del_last_char_neg)
{
    void *handle;
    int (*asm_strcasecmp)(const char *str1, const char *str2);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strcasecmp = dlsym(handle, "strcasecmp");

    char *str = strdup("Hello worl");
    char *str_bis = strdup("Hello world");

   cr_assert_eq(asm_strcasecmp(str, str_bis), strcasecmp(str, str_bis));
}

Test(asm_strcasecmp, empty_str)
{
    void *handle;
    int (*asm_strcasecmp)(const char *str1, const char *str2);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strcasecmp = dlsym(handle, "strcasecmp");

    char *str = strdup("");
    char *str_bis = strdup("Hello world");

   cr_assert_eq(asm_strcasecmp(str, str_bis), strcasecmp(str, str_bis));
}

Test(asm_strcasecmp, empty_strs)
{
    void *handle;
    int (*asm_strcasecmp)(const char *str1, const char *str2);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strcasecmp = dlsym(handle, "strcasecmp");

    char *str = strdup("");
    char *str_bis = strdup("");

   cr_assert_eq(strcasecmp(str, str_bis), asm_strcasecmp(str, str_bis));
}

Test(asm_strcasecmp, basic)
{
    void *handle;
    int (*asm_strcasecmp)(const char *str1, const char *str2);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strcasecmp = dlsym(handle, "strcasecmp");

    char *str = strdup("1");
    char *str_bis = strdup("2");

   cr_assert_eq(strcasecmp(str, str_bis), asm_strcasecmp(str, str_bis));
}

Test(asm_strcasecmp, basic_bis_pos)
{
    void *handle;
    int (*asm_strcasecmp)(const char *str1, const char *str2);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strcasecmp = dlsym(handle, "strcasecmp");

    char *str = strdup("2");
    char *str_bis = strdup("1");

   cr_assert_eq(strcasecmp(str, str_bis), asm_strcasecmp(str, str_bis));
}


Test(asm_strcasecmp, basic_bis_neg)
{
    void *handle;
    int (*asm_strcasecmp)(const char *str1, const char *str2);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strcasecmp = dlsym(handle, "strcasecmp");

    char *str = strdup("1");
    char *str_bis = strdup("2");

   cr_assert_eq(strcasecmp(str, str_bis), asm_strcasecmp(str, str_bis));
}


Test(asm_strcasecmp, cap_one_char)
{
    void *handle;
    int (*asm_strcasecmp)(const char *str1, const char *str2);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strcasecmp = dlsym(handle, "strcasecmp");


    char *str = strdup("HEllo world");
    char *str_bis = strdup("Hello world");

   cr_assert_eq(strcasecmp(str, str_bis), asm_strcasecmp(str, str_bis));
}

Test(asm_strcasecmp, cap_one_char_bis)
{
    void *handle;
    int (*asm_strcasecmp)(const char *str1, const char *str2);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strcasecmp = dlsym(handle, "strcasecmp");


    char *str = strdup("Hello world");
    char *str_bis = strdup("HEllo world");

   cr_assert_eq(strcasecmp(str, str_bis), asm_strcasecmp(str, str_bis));
}

Test(asm_strcasecmp, cap_last_char)
{
    void *handle;
    int (*asm_strcasecmp)(const char *str1, const char *str2);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strcasecmp = dlsym(handle, "strcasecmp");


    char *str = strdup("HEllo worlD");
    char *str_bis = strdup("HEllo world");

   cr_assert_eq(strcasecmp(str, str_bis), asm_strcasecmp(str, str_bis));
}

Test(asm_strcasecmp, cap_last_char_bis)
{
    void *handle;
    int (*asm_strcasecmp)(const char *str1, const char *str2);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strcasecmp = dlsym(handle, "strcasecmp");


    char *str = strdup("HEllo world");
    char *str_bis = strdup("HEllo worlD");

   cr_assert_eq(strcasecmp(str, str_bis), asm_strcasecmp(str, str_bis));
}

Test(asm_strcasecmp, cap_first_char)
{
    void *handle;
    int (*asm_strcasecmp)(const char *str1, const char *str2);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strcasecmp = dlsym(handle, "strcasecmp");


    char *str = strdup("Hello world");
    char *str_bis = strdup("hello world");

   cr_assert_eq(strcasecmp(str, str_bis), asm_strcasecmp(str, str_bis));
}

Test(asm_strcasecmp, cap_first_char_bis)
{
    void *handle;
    int (*asm_strcasecmp)(const char *str1, const char *str2);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strcasecmp = dlsym(handle, "strcasecmp");


    char *str = strdup("hello world");
    char *str_bis = strdup("Hello world");

   cr_assert_eq(strcasecmp(str, str_bis), asm_strcasecmp(str, str_bis));
}

Test(asm_strcasecmp, cap_only_char)
{
    void *handle;
    int (*asm_strcasecmp)(const char *str1, const char *str2);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strcasecmp = dlsym(handle, "strcasecmp");


    char *str = strdup("H");
    char *str_bis = strdup("h");

   cr_assert_eq(strcasecmp(str, str_bis), asm_strcasecmp(str, str_bis));
}

Test(asm_strcasecmp, cap_only_char_bis)
{
    void *handle;
    int (*asm_strcasecmp)(const char *str1, const char *str2);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strcasecmp = dlsym(handle, "strcasecmp");


    char *str = strdup("h");
    char *str_bis = strdup("H");

   cr_assert_eq(strcasecmp(str, str_bis), asm_strcasecmp(str, str_bis));
}

Test(asm_strcasecmp, basic_cap_same)
{
    void *handle;
    int (*asm_strcasecmp)(const char *str1, const char *str2);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strcasecmp = dlsym(handle, "strcasecmp");


    char *str = strdup("hElLo wOrLd");
    char *str_bis = strdup("heLlO wOrlD");

   cr_assert_eq(strcasecmp(str, str_bis), asm_strcasecmp(str, str_bis));
}

Test(asm_strcasecmp, basic_cap_same_reverse)
{
    void *handle;
    int (*asm_strcasecmp)(const char *str1, const char *str2);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strcasecmp = dlsym(handle, "strcasecmp");


    char *str = strdup("heLlO wOrlD");
    char *str_bis = strdup("hElLo wOrLd");

   cr_assert_eq(strcasecmp(str, str_bis), asm_strcasecmp(str, str_bis));
}

Test(asm_strcasecmp, basic_cap_not_same)
{
    void *handle;
    int (*asm_strcasecmp)(const char *str1, const char *str2);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strcasecmp = dlsym(handle, "strcasecmp");


    char *str = strdup("hElLo wAlL-e");
    char *str_bis = strdup("heLlO wOrlD");

   cr_assert_eq(strcasecmp(str, str_bis), asm_strcasecmp(str, str_bis));
}

Test(asm_strcasecmp, basic_cap_not_same_reverse)
{
    void *handle;
    int (*asm_strcasecmp)(const char *str1, const char *str2);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strcasecmp = dlsym(handle, "strcasecmp");


    char *str = strdup("heLlO wOrlD");
    char *str_bis = strdup("hElLo wAlL-e");

   cr_assert_eq(strcasecmp(str, str_bis), asm_strcasecmp(str, str_bis));
}