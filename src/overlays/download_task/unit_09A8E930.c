/* unit_09A8E930: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8E930_download_task.
 */
#include "unk_page.h"

#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
#define G D_09AAE4D0_download_task

extern u8 D_09A9F860_download_task[];

extern s32 strlen(char *);
extern s32 func_09A8CA38_download_task(u16);
extern u16 func_09A8CA40_download_task(char *);
extern void func_09A81860_download_task(char *, char *, u8);

static inline u8 shl1(u8 c) {
    return c << 1;
}

static inline s32 is_space(s32 c) {
    return D_09A9F860_download_task[(u8)c] & 2;
}

static inline s32 is_end(u8 c) {
    return (c != 0) ^ 1;
}

void func_09A8E930_download_task(char *text) {
    u16 len;
    u16 i;
    u16 n;
    char *p;

    while (!is_end(*text) && is_space((u8)*text)) {
        text++;
    }
    if (!G->unkF644) {
        len = 0;
        n = strlen(text);
        for (i = 0; i < n; i++) {
            u8 c = text[i];
            if (c & 0x80) {
                do {
                    i++;
                    c = shl1(c);
                } while (c & 0x80);
                i--;
                if (func_09A8CA38_download_task((s32)func_09A8CA40_download_task(text))) {
                    len += 1;
                } else {
                    len += 2;
                }
            } else {
                len += 1;
            }
        }
    } else {
        len = strlen(text);
    }
    if (len) {
        p = text + ((u16)len - 1);
        while (*(u8 *)p == ' ' || *(u8 *)p == '\t') {
            *p = 0;
            p--;
        }
    }
    if (G->unk14 < (s32)(u16)len) {
        G->unk14 = len;
    }
    if (G->unkF642) {
        func_09A81860_download_task(text, G->unk39A, G->unk49A);
        G->unk49A = 0;
    }
}
