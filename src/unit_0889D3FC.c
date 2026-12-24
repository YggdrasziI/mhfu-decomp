/* unit_0889D3FC: 0x0889D3FC-0x0889D504 (ULES01213) */
#include "unk_net.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef short s16;
typedef int s32;

extern u8 *func_0889C518(Unk09A0B544 *);
extern void memcpy(void *, void *, s32);

static inline s32 cmp6(u8 *a, u8 *b) {
    s32 i;
    for (i = 0; i < 6; i++) {
        if (b[i] < a[i]) return -1;
        if (a[i] < b[i]) return 1;
    }
    return 0;
}

static inline Unk09A0B544_57C *find(Unk09A0B544 *s, u8 *id) {
    s32 i;
    for (i = 0; i < s->unkEE3; i++) {
        if (cmp6(s->unk57C[i].unk0, id) == 0) {
            return &s->unk57C[i];
        }
    }
    return 0;
}

void func_0889D3FC(Unk09A0B544 *arg0, void *arg1, u16 arg2, s16 arg3) {
    Unk09A0B544_57C *e;
    char *p;

    e = find(arg0, func_0889C518(arg0));
    if (e != 0) {
        p = (char *)e + 0x20;
        memcpy(p + 0x8D, arg1, 6);
        *(s16 *)(p + 0x94) = arg2;
        *(s16 *)(p + 0x96) = arg3;
    }
}
