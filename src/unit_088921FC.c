/* unit_088921FC: 0x088921FC-0x08892708 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_text.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CBBE8 *D_089CBBE8;
extern char D_089AD274[];

extern void strncpy(char *, char *, s32);
extern void memset(void *, s32, s32);
extern char *func_08894B0C(Unk08A631A8 *, char *, s16 *, s16, s32);
extern void func_0889134C(Unk08A631A8 *, char *, ...);
extern void func_08890DFC(Unk08A631A8 *, s16, s32);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08894EE4(Unk08A631A8 *, char *, s16, u8);
extern s32 func_088169FC(Unk089CBBE8 *, char *);
extern void strncat(char *, char *, s32);
extern void func_08895220(Unk08A631A8 *, s16, s32, s16, s8, s16);
extern s32 func_08891B5C(Unk08A631A8 *, char *);
extern s32 func_08816930(Unk089CBBE8 *, s32);

static inline void clear(char *q, u32 n) {
    if (q != 0) {
        do {
            *q++ = 0;
        } while (--n != 0);
    }
}

void func_088921FC(Unk08A631A8 *arg0, s32 arg1, char *arg2) {
    s16 code;
    char buf0[0x300];
    char buf1[0x300];
    char *bufs[2];
    s32 mode;
    char *p;
    char *save;
    char **slot;
    s32 len;
    s32 cur;
    s32 n;
    s32 i;
    s32 kind;
    s16 x;
    s32 y;
    s16 x0;

    clear((char *) bufs, 8);
    p = buf0;
    bufs[1] = buf1;
    bufs[0] = buf0;
    mode = 0;
    cur = 0;
    strncpy(buf0, arg2, 0x300);
    buf0[0x2FF] = 0;
    memset(buf1, 0, 0x300);
    x0 = arg0->unk120;
    y = arg0->unk122;
    len = 0;
    x = x0;
    for (;;) {
        if (*p == 0) {
            break;
        }
        if (*p == '~') {
            if (mode != 0) {
                save = p;
                p = func_08894B0C(arg0, p, &code, 0, 1);
                if ((code & 0xFF00) != 0x800) {
                    p = save;
                    goto text;
                }
                mode = 0;
                continue;
            }
            bufs[cur ^ 1][len] = 0;
            func_0889134C(arg0, D_089AD274, bufs[cur ^ 1]);
            len = 0;
            func_08890DFC(arg0, x, y);
            p = func_08894B0C(arg0, p, &code, 0, 1);
            switch (code & 0xFF00) {
            case 0:
                break;
            case 0x100:
                func_08890E38(arg0, code & 0xFF);
                continue;
            case 0x200:
                cur ^= 1;
                slot = &bufs[cur];
                func_08894EE4(arg0, *slot, code & 0xFF, 1);
                n = func_088169FC(D_089CBBE8, *slot);
                strncat(*slot, p, 0x300 - n);
                p = *slot;
                p[0x2FF] = 0;
                continue;
            case 0x400:
                func_08895220(arg0, x, y, arg0->unk12D, arg0->unk12E, code & 0xFF);
                x += arg0->unk12C;
                func_08890DFC(arg0, x, y);
                if ((s16) arg1 > 0) {
                    arg1 = (s16) (arg1 - 1);
                }
                if (arg1 == 0) {
                    *p = 0;
                }
                continue;
            case 0x800:
                mode = 1;
                continue;
            }
            if (*p == 0) {
                break;
            }
        }
    text:
        if (func_08891B5C(arg0, p) == 2) {
            kind = 0;
            if ((s16) arg1 > 0) {
                arg1 = (s16) (arg1 - 1);
            }
        } else if (*p == '\n') {
            kind = 2;
        } else {
            kind = 1;
            if ((s16) arg1 > 0) {
                arg1 = (s16) (arg1 - 1);
            }
        }
        n = func_08816930(D_089CBBE8, *(u8 *) p);
        if (len + n >= 0x2FF) {
            break;
        }
        for (i = 0; i < n; i++) {
            bufs[cur ^ 1][len] = *p;
            len++;
            p++;
        }
        if (len >= 0x2FF) {
            len = 0x2FF;
            break;
        }
        if (kind == 0) {
            x += arg0->unk12C;
        } else if (kind == 1) {
            x += (s16) ((u32) arg0->unk12C >> 1);
        } else {
            y = (s16) (y + arg0->unk15F);
            x = x0;
            bufs[cur ^ 1][len - 1] = 0;
            func_0889134C(arg0, D_089AD274, bufs[cur ^ 1]);
            len = 0;
            func_08890DFC(arg0, x0, y);
        }
        if (arg1 == 0) {
            *p = 0;
        }
    }
    bufs[cur ^ 1][len] = 0;
    func_0889134C(arg0, D_089AD274, bufs[cur ^ 1]);
}
