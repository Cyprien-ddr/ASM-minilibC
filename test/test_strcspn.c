#include <criterion/criterion.h>
#include <dlfcn.h>
#include <string.h>

Test(asm_strcspn, empty_reject)
{
    void *handle;
    char *(*asm_strcspn)(const char *, const char *);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strcspn = dlsym(handle, "strcspn");
    cr_assert_eq(asm_strcspn("Hello world", ""), strcspn("Hello world", ""));
}

Test(asm_strcspn, empty_s)
{
    void *handle;
    char *(*asm_strcspn)(const char *, const char *);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strcspn = dlsym(handle, "strcspn");
    cr_assert_eq(asm_strcspn("", "Hello world"), strcspn("", "Hello world"));
}

Test(asm_strcspn, both_empty)
{
    void *handle;
    char *(*asm_strcspn)(const char *, const char *);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strcspn = dlsym(handle, "strcspn");
    cr_assert_eq(asm_strcspn("", ""), strcspn("", ""));
}

Test(asm_strcspn, basic)
{
    void *handle;
    char *(*asm_strcspn)(const char *, const char *);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strcspn = dlsym(handle, "strcspn");
    cr_assert_eq(asm_strcspn("Hello world", "llo"), strcspn("Hello world", "llo"));
}


Test(asm_strcspn, start)
{
    void *handle;
    char *(*asm_strcspn)(const char *, const char *);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strcspn = dlsym(handle, "strcspn");
    cr_assert_eq(asm_strcspn("Hello world", "He"), strcspn("Hello world", "He"));
}

Test(asm_strcspn, basic_one_char_reject)
{
    void *handle;
    char *(*asm_strcspn)(const char *, const char *);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strcspn = dlsym(handle, "strcspn");
    cr_assert_eq(asm_strcspn("Hello world", "o"), strcspn("Hello world", "o"));
}


Test(asm_strcspn, start_one_char_reject)
{
    void *handle;
    char *(*asm_strcspn)(const char *, const char *);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strcspn = dlsym(handle, "strcspn");
    cr_assert_eq(asm_strcspn("Hello world", "H"), strcspn("Hello world", "H"));
}

Test(asm_strcspn, basic_one_char_s)
{
    void *handle;
    char *(*asm_strcspn)(const char *, const char *);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strcspn = dlsym(handle, "strcspn");
    cr_assert_eq(asm_strcspn("o", "Hello world"), strcspn("o", "Hello world"));
}

Test(asm_strcspn, start_one_char_s)
{
    void *handle;
    char *(*asm_strcspn)(const char *, const char *);
    handle = dlopen("./libasm.so", RTLD_LAZY);
    asm_strcspn = dlsym(handle, "strcspn");
    cr_assert_eq(asm_strcspn("H", "Hello world"), strcspn("H", "Hello world"));
}
