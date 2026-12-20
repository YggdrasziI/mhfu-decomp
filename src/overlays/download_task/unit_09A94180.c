/* unit_09A94180: module download_task (ULES01213)
 * Bounds (hypothesis): fourteen functions, 0x09A94180-0x09A94EE0, the URL functions
 * of the download page. func_09A94180, func_09A94200, func_09A94340 and
 * func_09A94380 are static: func_09A944B0 and func_09A94AD0 keep values in
 * temporary registers across their calls.
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;

/* Kinds of URL by their prefix; the list ends with kind 0. */
typedef struct UrlKind {
    s32 kind;
    char prefix[0x10];
} UrlKind;

extern char D_09AA7DF8_download_task[];
extern char D_09AA7E08_download_task[];
extern char D_09ACEC40_download_task[];
extern char *D_09AA7DF0_download_task[];
extern char D_09ACEB40_download_task[];
extern UrlKind D_09AA7D50_download_task[];

extern u32 func_0880EDF8(char *);
extern int func_0880C1A8(void *, void *, s32);
extern void *memcpy(void *, const void *, u32);
extern void func_09A940F8_download_task(char *, char *);
extern s32 func_0880EFF8(char *, char *, u32);

extern s32 func_09A94A60_download_task(char *);
extern char *func_09A941B8_download_task(char *, char *);
extern char *func_09A94260_download_task(char *, char *);
extern char *func_09A943D8_download_task(char *, char *);
extern char *func_09A94440_download_task(char *, char *);
extern char *func_09A944B0_download_task(char *, char *, s32);
extern s32 func_09A949C0_download_task(char *);
extern void func_09A94978_download_task(char *);

/* First '?' or '#' of the string, or its end. */
static char *func_09A94180_download_task(char *p) {
    while (*p != 0 && *p != '?' && *p != '#') {
        p++;
    }
    return p;
}

static inline s32 at_start(char *start, char *p) {
    return p <= start;
}

/* Last '/' before `end`. */
char *func_09A941B8_download_task(char *start, char *end) {
    end--;
    while (*end != '/') {
        if (at_start(start, end)) {
            return 0;
        }
        end--;
    }
    return end;
}

/* Last '.' of the last path component. */
static char *func_09A94200_download_task(char *start, char *end) {
    while (*--end != '/') {
        if (at_start(start, end)) {
            return 0;
        }
        if (*end == '.') {
            return end;
        }
    }
    return 0;
}

/* Start of the path of an URL. */
char *func_09A94260_download_task(char *p, char *end) {
    s32 step = 0;

    switch (func_09A94A60_download_task(p)) {
    case 0:
        break;
    case 1:
        return p + 6;
    default:
        while (p < end) {
            switch (step) {
            case 0:
                if (p + 1 >= end) {
                    return 0;
                }
                if (p[0] == '/' && p[1] == '/') {
                    p++;
                    step++;
                }
                break;
            case 1:
                if (p >= end) {
                    return 0;
                }
                if (*p == '/') {
                    return p;
                }
                break;
            }
            p++;
        }
        break;
    }
    return 0;
}

/* First '/' of the range. */
static char *func_09A94340_download_task(char *p, char *end) {
    while (p < end) {
        if (*p == '/') {
            return p;
        }
        p++;
    }
    return 0;
}

/* First "//" of the range. */
static char *func_09A94380_download_task(char *p, char *end) {
    while (p + 1 < end) {
        if (p[0] == '/' && p[1] == '/') {
            return p;
        }
        p++;
    }
    return 0;
}

/* First "/./" of the range. */
char *func_09A943D8_download_task(char *p, char *end) {
    while (p + 2 < end) {
        if (p[0] == '/' && p[1] == '.' && p[2] == '/') {
            return p;
        }
        p++;
    }
    return 0;
}

/* First "/../" of the range. */
char *func_09A94440_download_task(char *p, char *end) {
    while (p + 3 < end) {
        if (p[0] == '/' && p[1] == '.' && p[2] == '.' && p[3] == '/') {
            return p;
        }
        p++;
    }
    return 0;
}

/* Makes the URL absolute in place from the base URL; adds the final "/". */
char *func_09A944B0_download_task(char *base, char *url, s32 dir) {
    s32 kind;
    s32 n;
    s32 len;
    char *p;
    char *end;

    kind = func_09A94A60_download_task(url);
    if (kind == 0) {
        if (*base != 0) {
        end = func_09A94180_download_task(base);
        if (*url == 0x2F) {
            p = func_09A94260_download_task(base, end);
        } else {
            p = func_09A941B8_download_task(base, end);
        }
        if (p == 0) {
            return 0;
        }
        n = p - base + 1;
        if (n + func_0880EDF8(url) + 1 > 0x100) {
            return 0;
        }
        func_0880C1A8(url + n, url, func_0880EDF8(url) + 1);
        memcpy(url, base, n);
        kind = func_09A94A60_download_task(url);
        } else {
            return 0;
        }
    }
    len = func_0880EDF8(url);
    end = func_09A94180_download_task(url);
    if (func_09A94200_download_task(url, end) == 0 && *end == 0 && dir != 0) {
        if (len >= 0xFF) {
            return 0;
        }
        if (end[-1] != 0x2F) {
            end[0] = 0x2F;
            end[1] = 0;
        }
    }
    if (kind != 1) {
        len = func_0880EDF8(url);
        end = func_09A94180_download_task(url);
        if (func_09A94340_download_task(func_09A94380_download_task(url, end) + 2, end) == 0) {
            if (len >= 0xFF) {
                return 0;
            }
            if (end[-1] != 0x2F) {
                end[0] = 0x2F;
                end[1] = 0;
            }
        }
    }
    return url;
}

/* Absolute URL of a link of the page: removes "//", "/../" and "/./" from its path. */
char *func_09A94688_download_task(char *base, char *link) {
    char *end;
    char *full;
    char *cut;
    char *path;
    char *p;
    char *url;

    if (func_09A949C0_download_task(link) != -1) {
        return 0;
    }
    if (base == 0 || *base == 0) {
        base = D_09AA7DF8_download_task;
    }
    full = func_09A944B0_download_task(base, D_09ACEC40_download_task, 1);
    if (full == 0) {
        return 0;
    }
    url = func_09A944B0_download_task(full, link, 0);
    if (url == 0) {
        return 0;
    }
    end = func_09A94180_download_task(url);
    path = func_09A94260_download_task(url, end);
    if (path == 0) {
        return 0;
    }
    while ((p = func_09A94380_download_task(path, end)) != 0) {
        func_0880C1A8(p, p + 1, func_0880EDF8(p + 1) + 1);
        end = func_09A94180_download_task(path);
    }
    switch (func_09A94A60_download_task(url)) {
    case 2:
        while ((p = func_09A94440_download_task(path, end)) != 0) {
            if (p != path) {
                break;
            }
            func_0880C1A8(p, p + 3, func_0880EDF8(p + 3) + 1);
            end = func_09A94180_download_task(path);
        }
        while ((p = func_09A94440_download_task(path, end)) != 0) {
            cut = func_09A941B8_download_task(path, p - 1);
            if (cut == 0) {
                return 0;
            }
            func_0880C1A8(cut, p + 3, func_0880EDF8(p + 3) + 1);
            end = func_09A94180_download_task(path);
        }
        break;
    default:
        while ((p = func_09A94440_download_task(path, end)) != 0) {
            if (p != path) {
                cut = func_09A941B8_download_task(path, p - 1);
                if (cut == 0) {
                    return 0;
                }
                func_0880C1A8(cut, p + 3, func_0880EDF8(p + 3) + 1);
            } else {
                path += func_0880EDF8(D_09AA7E08_download_task);
            }
            end = func_09A94180_download_task(path);
        }
        path = func_09A94260_download_task(url, end);
        break;
    }
    while ((p = func_09A943D8_download_task(path, end)) != 0) {
        func_0880C1A8(p, p + 2, func_0880EDF8(p + 2) + 1);
        end = func_09A94180_download_task(path);
    }
    return url;
}

/* Converts a string to lower case in place. */

void func_09A94978_download_task(char *p) {
    while (*p != 0) {
        if (*p >= 0x41 && *p <= 0x5A) {
            *p += 0x20;
        }
        p++;
    }
}

/* Index of the prefix of the list that begins the string, -1 if there is none. */
s32 func_09A949C0_download_task(char *name) {
    s32 i;
    char **p;

    i = 0;
    p = D_09AA7DF0_download_task;
    func_09A940F8_download_task(D_09ACEB40_download_task, name);
    func_09A94978_download_task(D_09ACEB40_download_task);
    while (*p != 0) {
        if (func_0880EFF8(D_09ACEB40_download_task, *p, func_0880EDF8(*p)) == 0) {
            break;
        }
        p++;
        i++;
    }
    return *p != 0 ? i : -1;
}

/* Kind of a URL, 0 if no prefix matches. */
s32 func_09A94A60_download_task(char *url) {
    UrlKind *e;

    e = D_09AA7D50_download_task;
    while (e->kind != 0) {
        if (func_0880EFF8(url, e->prefix, func_0880EDF8(e->prefix)) == 0) {
            break;
        }
        e++;
    }
    return e->kind;
}

/* Kind of a file by the extension of its URL, 0 if it is unknown. */
s32 func_09A94AD0_download_task(char *url) {
    char *p;
    char *end;

    end = func_09A94180_download_task(url);
    p = func_09A94200_download_task(url, end);
    if (p == 0) {
        return 0;
    }
    if (p[1] != 0 && p[2] != 0 && p[3] != 0 && p + 4 == end) {
        /* "PNG" */
        if ((p[1] == 0x50 || p[1] == 0x70)
            && (p[2] == 0x4E || p[2] == 0x6E)
            && (p[3] == 0x47 || p[3] == 0x67)) {
            return 2;
        }
        /* "BMP" */
        if ((p[1] == 0x42 || p[1] == 0x62)
            && (p[2] == 0x4D || p[2] == 0x6D)
            && (p[3] == 0x50 || p[3] == 0x70)) {
            return 3;
        }
        /* "GIF" */
        if ((p[1] == 0x47 || p[1] == 0x67)
            && (p[2] == 0x49 || p[2] == 0x69)
            && (p[3] == 0x46 || p[3] == 0x66)) {
            return 5;
        }
        /* "JPG" */
        if ((p[1] == 0x4A || p[1] == 0x6A)
            && (p[2] == 0x50 || p[2] == 0x70)
            && (p[3] == 0x47 || p[3] == 0x67)) {
            return 6;
        }
        /* "HTM" */
        if ((p[1] == 0x48 || p[1] == 0x68)
            && (p[2] == 0x54 || p[2] == 0x74)
            && (p[3] == 0x4D || p[3] == 0x6D)) {
            return 1;
        }
    }
    if (p[1] != 0 && p[2] != 0 && p[3] != 0 && p[4] != 0 && p + 5 == end) {
        /* "JPEG" */
        if ((p[1] == 0x4A || p[1] == 0x6A)
            && (p[2] == 0x50 || p[2] == 0x70)
            && (p[3] == 0x45 || p[3] == 0x65)
            && (p[4] == 0x47 || p[4] == 0x67)) {
            return 6;
        }
        /* "HTML" */
        if ((p[1] == 0x48 || p[1] == 0x68)
            && (p[2] == 0x54 || p[2] == 0x74)
            && (p[3] == 0x4D || p[3] == 0x6D)
            && (p[4] == 0x4C || p[4] == 0x6C)) {
            return 1;
        }
    }
    if (p[1] != 0 && p[2] != 0 && p[3] != 0 && p[4] != 0 && p[5] != 0 && p[6] != 0 && p + 7 == end) {
        /* "MMBBIN" */
        if ((p[1] == 0x4D || p[1] == 0x6D)
            && (p[2] == 0x4D || p[2] == 0x6D)
            && (p[3] == 0x42 || p[3] == 0x62)
            && (p[4] == 0x42 || p[4] == 0x62)
            && (p[5] == 0x49 || p[5] == 0x69)
            && (p[6] == 0x4E || p[6] == 0x6E)) {
            return 4;
        }
    }
    return 0;
}
