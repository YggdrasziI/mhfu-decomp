/* unit_0889DFAC: 0x0889DFAC-0x0889E1BC (ULES01213) */

#include "unk_net.h"

#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef signed char s8;

extern s32 memcmp(void *, void *, s32);
extern u8 *func_0889C518(Unk09A0B544 *);

static inline char *find1(Unk09A0B544 *arg0) {
    u8 *key;
    s32 i;
    s32 j;
    s32 r;
    u8 *ent;

    key = func_0889C518(arg0);
    for (i = 0; i < arg0->unkEE3; i++) {
        ent = (u8 *)&arg0->unk57C[i];
        for (j = 0; j < 6; j++) {
            if (key[j] < ent[j]) {
                r = -1;
                goto done;
            }
            if (ent[j] < key[j]) {
                r = 1;
                goto done;
            }
        }
        r = 0;
    done:
        if (r == 0) {
            return (char *)&arg0->unk57C[i];
        }
    }
    return 0;
}

static inline char *find2(Unk09A0B544 *arg0) {
    char *e;
    s32 i2;
    char *found;

    found = find1(arg0);
    if (found == 0) {
        return 0;
    }
    for (i2 = 0; i2 < arg0->unkEE3; i2++) {
        e = (char *)&arg0->unk57C[(u8)i2];
        if (memcmp(found + 0xB8, e, 6) == 0) {
            return e;
        }
    }
    return 0;
}

static inline s32 isK(u8 k) {
    return (k == 3) | (k == 4) | (k == 5);
}

s32 func_0889DFAC(Unk09A0B544 *arg0, s32 arg1) {
    char *e;

    e = find2(arg0);
    if (isK(arg0->unk12D5) && e != 0 && isK(arg0->unk57C[(u8)(s8)arg1].unk8.unkB7) && memcmp(e, arg0->unk57C[(u8)arg1].unk8.unkB0, 6) == 0) {
        return 1;
    }
    return 0;
}
