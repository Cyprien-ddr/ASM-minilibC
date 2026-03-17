#include <criterion/criterion.h>
#include <dlfcn.h>
#include <string.h>
#include <stdio.h>

Test(asm_memmove, sames)
{
    void *handle;
    void *(*asm_memmove)(void *dest, void *src, size_t n);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_memmove = dlsym(handle, "memmove");

    char *str = strdup("Hello world");
    char *str_bis = strdup("Hello world");
    char *str1 = strdup("Hello world");
    char *str1_bis = strdup("Hello world");

    memmove(str, str_bis, strlen(str_bis) + 1);
    asm_memmove(str1, str1_bis, strlen(str1_bis) + 1);

    cr_assert_str_eq(str1, str);
}

Test(asm_memmove, str_first_chars)
{
    void *handle;
    void *(*asm_memmove)(void *dest, void *src, size_t n);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_memmove = dlsym(handle, "memmove");


    char *str = strdup("Hello world");
    char *str_bis = strdup("Hello world");

    memmove(str, "P", 3);
    asm_memmove(str_bis, "P", 3);

    cr_assert_str_eq(str_bis, str);
}

Test(asm_memmove, empty_str)
{
    void *handle;
    void *(*asm_memmove)(void *dest, void *src, size_t n);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_memmove = dlsym(handle, "memmove");

    char *str = strdup("");
    char *str_bis = strdup("");
    char *hello = strdup("Hello world");

    memmove(str, hello, strlen(hello) + 1);
    asm_memmove(str_bis, hello, strlen(hello) + 1);

    cr_assert_str_eq(str_bis, str);
}

Test(asm_memmove, empty_char_and_string)
{
    void *handle;
    void *(*asm_memmove)(void *dest, void *src, size_t n);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_memmove = dlsym(handle, "memmove");

    char *str = strdup("");
    char *str_bis = strdup("");
    char *empty = strdup("");
    memmove(str, empty, strlen(empty) + 1);
    asm_memmove(str_bis, empty, strlen(empty) + 1);

    cr_assert_str_eq(str_bis, str);
}

Test(asm_memmove, empty_char)
{
    void *handle;
    void *(*asm_memmove)(void *dest, void *src, size_t n);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_memmove = dlsym(handle, "memmove");

    char *str = strdup("Hello world");
    char *str_bis = strdup("Hello world");
    char *empty = strdup("");

    memmove(str, empty, 3);
    asm_memmove(str_bis, empty, 3);

    cr_assert_str_eq(str_bis, str);
}

Test(asm_memmove, empty_size)
{
    void *handle;
    void *(*asm_memmove)(void *dest, void *src, size_t n);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_memmove = dlsym(handle, "memmove");

    char *str = strdup("Hello world");
    char *str_bis = strdup("Hallo wall-e");

    char *str1 = strdup("Hello world");
    char *str1_bis = strdup("Hallo wall-e");

    memmove(str, str_bis, 0);
    asm_memmove(str1, str1_bis, 0);

    cr_assert_str_eq(str1, str);
}

Test(asm_memmove, dif_start)
{
    void *handle;
    void *(*asm_memmove)(void *dest, void *src, size_t n);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_memmove = dlsym(handle, "memmove");

    char *str = strdup("Hello world");
    char *str_bis = strdup("Hallo wall-e");

    char *str1 = strdup("Hello world");
    char *str1_bis = strdup("Hallo wall-e");

    memmove(str, str_bis + 1, 0);
    asm_memmove(str1, str1_bis + 1, 0);

    cr_assert_str_eq(str1, str);
}

Test(asm_memmove, int_array)
{
    void *handle;
    void *(*asm_memmove)(void *dest, void *src, size_t n);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_memmove = dlsym(handle, "memmove");

    int n = 10;
    int arr[n];
    int arr1[n];
    int arr_bis[n];
    int arr1_bis[n];

    memset(arr, 0, n*sizeof(arr[0]));
    memset(arr1, 0, n*sizeof(arr[0]));
    memset(arr_bis, 1, n*sizeof(arr[0]));
    memset(arr1_bis, 1, n*sizeof(arr[0]));

    memmove(arr, arr_bis, n*sizeof(arr[0]));
    asm_memmove(arr1, arr1_bis, n*sizeof(arr[0]));

    cr_assert_arr_eq(arr1, arr, n);
}

Test(asm_memmove, int_array_bis)
{
    void *handle;
    void *(*asm_memmove)(void *dest, void *src, size_t n);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_memmove = dlsym(handle, "memmove");

    int n = 10;
    int arr[n];
    int arr1[n];
    int arr_bis[n];
    int arr1_bis[n];

    memset(arr, 0, n*sizeof(arr[0]));
    memset(arr1, 0, n*sizeof(arr[0]));
    memset(arr_bis, 10, n*sizeof(arr[0]));
    memset(arr1_bis, 10, n*sizeof(arr[0]));

    memmove(arr, arr_bis, n*sizeof(arr[0]));
    asm_memmove(arr1, arr1_bis, n*sizeof(arr[0]));

    cr_assert_arr_eq(arr1, arr, n);
}

Test(asm_memmove, neg_int_array)
{
    void *handle;
    void *(*asm_memmove)(void *dest, void *src, size_t n);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_memmove = dlsym(handle, "memmove");

    int n = 10;
    int arr[n];
    int arr1[n];
    int arr_bis[n];
    int arr1_bis[n];

    memset(arr, 0, n*sizeof(arr[0]));
    memset(arr1, 0, n*sizeof(arr[0]));
    memset(arr_bis, -1, n*sizeof(arr[0]));
    memset(arr1_bis, -1, n*sizeof(arr[0]));

    memmove(arr, arr_bis, n*sizeof(arr[0]));
    asm_memmove(arr1, arr1_bis, n*sizeof(arr[0]));

    cr_assert_arr_eq(arr1, arr, n);
}

Test(asm_memmove, neg_int_array_bis)
{
    void *handle;
    void *(*asm_memmove)(void *dest, void *src, size_t n);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_memmove = dlsym(handle, "memmove");

    int n = 10;
    int arr[n];
    int arr1[n];
    int arr_bis[n];
    int arr1_bis[n];

    memset(arr, 0, n*sizeof(arr[0]));
    memset(arr1, 0, n*sizeof(arr[0]));
    memset(arr_bis, -2, n*sizeof(arr[0]));
    memset(arr1_bis, -2, n*sizeof(arr[0]));

    memmove(arr, arr_bis, n*sizeof(arr[0]));
    asm_memmove(arr1, arr1_bis, n*sizeof(arr[0]));

    cr_assert_arr_eq(arr1, arr, n);
}


Test(asm_memmove, bigger_n)
{
    void *handle;
    void *(*asm_memmove)(void *dest, void *src, size_t n);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_memmove = dlsym(handle, "memmove");

    char *str = strdup("hello");
    char *str_bis = strdup("salut");
    char *hello = strdup("12345678901234567890123");

    memmove(str, hello, strlen(hello) + 500);
    asm_memmove(str_bis, hello, strlen(hello) + 500);

    cr_assert_str_eq(str_bis, str);
}

Test(asm_memmove, bigger_n_print_do_not_crashed)
{
    void *handle;
    void *(*asm_memmove)(void *dest, void *src, size_t n);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_memmove = dlsym(handle, "memmove");

    char *str = strdup("hello");
    char *str_bis = strdup("salut");
    char *hello = strdup("123456789012345678901234");
    printf("%ld + %ld = %ld", strlen(str_bis), strlen(hello), strlen(str_bis) + strlen(hello));
    memmove(str, hello, strlen(hello) + 500);
    asm_memmove(str_bis, hello, strlen(hello) + 500);

    cr_assert_str_eq(str_bis, str);
}
//    TODO - Find what the fox say -_-
//Test(asm_memmove, bigger_n_crashed)
//{
//    void *handle;
//    void *(*asm_memmove)(void *dest, void *src, size_t n);
//    handle = dlopen("./libasm.so", RTLD_LAZY);
//    asm_memmove = dlsym(handle, "memmove");
//
//    char *str = strdup("hello");
//    char *str_bis = strdup("salut");
//    char *hello = strdup("123456789012345678901234");
////    printf("%ld + %ld = %ld", strlen(str_bis), strlen(hello), strlen(str_bis) + strlen(hello));
//    memmove(str, hello, strlen(hello) + 500);
//    asm_memmove(str_bis, hello, strlen(hello) + 500);
//
//    cr_assert_str_eq(str_bis, str);
//}