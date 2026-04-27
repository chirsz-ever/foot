#pragma once
#include <stddef.h>
#include <wchar.h>

typedef unsigned int char32_t;
typedef unsigned short char16_t;

static inline size_t mbrtoc32(char32_t *__restrict pc32, const char *__restrict s, size_t n, mbstate_t *__restrict p) {
    return mbrtowc((wchar_t*)pc32, s, n, p);
}

static inline size_t c32rtomb(char *__restrict s, char32_t c32, mbstate_t *__restrict ps) {
    return wcrtomb(s, (wchar_t)c32, ps);
}
