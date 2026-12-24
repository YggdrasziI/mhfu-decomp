/* unit_088DD3EC: 0x088DD3EC-0x088DD7C4 (ULES01213)
 *
 * UTF-8 and UTF-16 characters: read one, write one, and the two string
 * conversions. An invalid character is replaced by D_09A4F0C8 (UTF-8) or
 * D_09A4F0CC (UTF-16).
 * Bounds (hypothesis): 6 functions between Metrowerks code. Sony GCC 3.3.3
 * (decomp.toml [compiler.dirs."src/gcc3"]); no function is inlined in the two
 * conversions, so the file has -fno-inline-functions there (hypothesis: the
 * original may be several files, or -O2 with -frename-registers).
 */

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;

extern u32 D_09A4F0C8;
extern u32 D_09A4F0CC;

/* Reads one UTF-16 character and moves the pointer after it. */
u32 func_088DD3EC(const u16 **src) {
    const u16 *s = *src;
    u32 c = *s++;
    u32 low;
    u32 code;

    if ((u16)(c - 0xD800) < 0x400) {
        low = *s++;
        if ((u16)(low - 0xDC00) < 0x400) {
            code = (((c & 0x3FF) << 10) | (low & 0x3FF)) + 0x10000;
        } else {
            code = D_09A4F0CC;
        }
    } else if ((u16)(c - 0xDC00) < 0x400) {
        code = D_09A4F0CC;
    } else {
        code = c;
    }
    *src = s;
    return code;
}

/* Writes one character in UTF-16 and moves the pointer after it. */
void func_088DD46C(u16 **dst, u32 code) {
    u16 *d = *dst;

    if (code > 0x10FFFF) {
        goto invalid;
    }
    if (code - 0xD800 < 0x800) {
    invalid:
        code = D_09A4F0CC;
    }
    if (code > 0xFFFF) {
        code -= 0x10000;
        *d++ = (code >> 10) + 0xD800;
        *d++ = (code & 0x3FF) + 0xDC00;
    } else {
        *d++ = code;
    }
    *dst = d;
}

/* Reads one UTF-8 character and moves the pointer after it. */
u32 func_088DD4E0(const u8 **src) {
    const u8 *s = *src;
    u32 c = *s++;
    u32 code;
    u32 limit;

    if ((s8)c >= 0) {
        code = c;
    } else if ((u8)(c - 0xC2) >= 0x33) {
        code = D_09A4F0C8;
    } else {
        code = c & 0x7F;
        limit = 0x40;
        do {
            code &= limit - 1;
            code = (code << 6) | (*s++ & 0x3F);
            limit <<= 5;
        } while (code >= limit);
    }
    *src = s;
    return code;
}

/* Writes one character in UTF-8 and moves the pointer after it. */
void func_088DD55C(u8 **dst, u32 code) {
    u8 *d = *dst;
    u8 *p;
    u32 limit;
    int n;
    u8 mask;

    if (code > 0x10FFFF) {
        goto invalid;
    }
    if (code - 0xD800 < 0x800) {
    invalid:
        code = D_09A4F0C8;
    }
    if (code < 0x80) {
        *d++ = code;
    } else {
        limit = 0x800;
        n = 1;
        while (code >= limit) {
            limit <<= 5;
            n++;
        }
        d += n + 1;
        mask = (1 << (7 - n)) - 1;
        p = d;
        while (n--) {
            *--p = (code & 0x3F) | 0x80;
            code >>= 6;
        }
        *--p = ~mask | (code & (mask >> 1));
    }
    *dst = d;
}

/* UTF-8 string to UTF-16: size in bytes, returns the number of characters. */
int func_088DD638(u16 *dst, u32 size, const u8 *src) {
    u16 buf[8];
    u16 *end;
    u16 *p;
    u32 code;
    int n;
    int count = 0;

    if (size < 2) {
        return 0;
    }
    size -= 2;
    while ((code = func_088DD4E0(&src)) != 0) {
        end = buf;
        func_088DD46C(&end, code);
        n = end - buf;
        if (size < n * sizeof(u16)) {
            break;
        }
        size -= n * sizeof(u16);
        p = buf;
        while (n--) {
            *dst++ = *p++;
        }
        count++;
    }
    *dst = 0;
    return count;
}

/* UTF-16 string to UTF-8: size in bytes, returns the number of characters. */
int func_088DD708(u8 *dst, u32 size, const u16 *src) {
    u8 buf[16];
    u8 *end;
    u8 *p;
    u32 code;
    int n;
    int count = 0;

    if (size == 0) {
        return 0;
    }
    size--;
    while ((code = func_088DD3EC(&src)) != 0) {
        end = buf;
        func_088DD55C(&end, code);
        n = end - buf;
        if (size < n) {
            break;
        }
        size -= n;
        p = buf;
        while (n--) {
            *dst++ = *p++;
        }
        count++;
    }
    *dst = 0;
    return count;
}
