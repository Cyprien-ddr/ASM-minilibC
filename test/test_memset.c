#include <criterion/criterion.h>
#include <dlfcn.h>
#include <string.h>

Test(asm_memset, str_first_char)
{
    void *handle;
    void *(*asm_memset)(void *s, int c, size_t n);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_memset = dlsym(handle, "memset");

    char *str = strdup("Hello world");
    char *str_bis = strdup("Hello world");

    memset(str, 'P', 1);
    asm_memset(str_bis, 'P', 1);

    cr_assert_str_eq(str_bis, str);
}

Test(asm_memset, str_first_chars)
{
    void *handle;
    void *(*asm_memset)(void *s, int c, size_t n);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_memset = dlsym(handle, "memset");

    char *str = strdup("Hello world");
    char *str_bis = strdup("Hello world");

    memset(str, 'P', 3);
    asm_memset(str_bis, 'P', 3);

    cr_assert_str_eq(str_bis, str);
}

//Test(asm_memset, empty_str)
//{
//    void *handle;
//    void *(*asm_memset)(void *s, int c, size_t n);
//    handle = dlopen("./libasm.so", RTLD_LAZY);
//    asm_memset = dlsym(handle, "memset");
//
//    char *str = strdup("");
//    char *str_bis = strdup("");
//
//    memset(str, 'P', 3);
//    asm_memset(str_bis, 'P', 3);
//
//    cr_assert_str_eq(str_bis, str);
//}
//
//Test(asm_memset, empty_char_and_string)
//{
//    void *handle;
//    void *(*asm_memset)(void *s, int c, size_t n);
//    handle = dlopen("./libasm.so", RTLD_LAZY);
//    asm_memset = dlsym(handle, "memset");
//
//    char *str = strdup("");
//    char *str_bis = strdup("");
//    char c;
//
//    memset(str, c, 3);
//    asm_memset(str_bis, c, 3);
//
//    cr_assert_str_eq(str_bis, str);
//}

Test(asm_memset, empty_char)
{
    void *handle;
    void *(*asm_memset)(void *s, int c, size_t n);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_memset = dlsym(handle, "memset");

    char *str = strdup("Hello world");
    char *str_bis = strdup("Hello world");
    char c;

    memset(str, c, 3);
    asm_memset(str_bis, c, 3);

    cr_assert_str_eq(str_bis, str);
}

Test(asm_memset, empty_size)
{
    void *handle;
    void *(*asm_memset)(void *s, int c, size_t n);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_memset = dlsym(handle, "memset");

    char *str = strdup("Hello world");
    char *str_bis = strdup("Hello world");

    memset(str, 'P', 0);
    asm_memset(str_bis, 'P', 0);

    cr_assert_str_eq(str_bis, str);
}

Test(asm_memset, dif_start)
{
    void *handle;
    void *(*asm_memset)(void *s, int c, size_t n);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_memset = dlsym(handle, "memset");

    char *str = strdup("Hello world");
    char *str_bis = strdup("Hello world");

    memset(str + 1, 'P', 2);
    asm_memset(str_bis + 1, 'P', 2);

    cr_assert_str_eq(str_bis, str);
}

Test(asm_memset, int_array)
{
    void *handle;
    void *(*asm_memset)(void *s, int c, size_t n);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_memset = dlsym(handle, "memset");

    int n = 10;
    int arr[n];
    int arr_bis[n];

    memset(arr, 0, n*sizeof(arr[0]));
    asm_memset(arr_bis, 0, n*sizeof(arr[0]));
    cr_assert_arr_eq(arr_bis, arr, n);
}

Test(asm_memset, int_array_bis)
{
    void *handle;
    void *(*asm_memset)(void *s, int c, size_t n);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_memset = dlsym(handle, "memset");

    int n = 10;
    int arr[n];
    int arr_bis[n];

    memset(arr, 1, n*sizeof(arr[0]));
    asm_memset(arr_bis, 1, n*sizeof(arr[0]));
    cr_assert_arr_eq(arr_bis, arr, n);
}

Test(asm_memset, int_array_ter)
{
    void *handle;
    void *(*asm_memset)(void *s, int c, size_t n);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_memset = dlsym(handle, "memset");

    int n = 10;
    int arr[n];
    int arr_bis[n];

    memset(arr, 10, n*sizeof(arr[0]));
    asm_memset(arr_bis, 10, n*sizeof(arr[0]));
    cr_assert_arr_eq(arr_bis, arr, n);
}

Test(asm_memset, neg_int_array)
{
    void *handle;
    void *(*asm_memset)(void *s, int c, size_t n);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_memset = dlsym(handle, "memset");

    int n = 10;
    int arr[n];
    int arr_bis[n];

    memset(arr, -1, n*sizeof(arr[0]));
    asm_memset(arr_bis, -1, n*sizeof(arr[0]));
    cr_assert_arr_eq(arr_bis, arr, n);
}

Test(asm_memset, neg_int_array_bis)
{
    void *handle;
    void *(*asm_memset)(void *s, int c, size_t n);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_memset = dlsym(handle, "memset");

    int n = 10;
    int arr[n];
    int arr_bis[n];

    memset(arr, -2, n*sizeof(arr[0]));
    asm_memset(arr_bis, -2, n*sizeof(arr[0]));
    cr_assert_arr_eq(arr_bis, arr, n);
}
