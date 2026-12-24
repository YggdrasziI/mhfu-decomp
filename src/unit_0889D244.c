/* unit_0889D244: 0x0889D244-0x0889D318 (ULES01213) */
#include "unk_net.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef int s32;

extern u8 *func_0889C518(Unk09A0B544 *);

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

void func_0889D244(Unk09A0B544 *arg0, u8 arg1) {
    Unk09A0B544_57C *e;

    arg0->unk12D6 = arg1;
    e = find(arg0, func_0889C518(arg0));
    if (e != 0) {
        e->unk8.unkB6 = arg0->unk12D6;
    }
}
