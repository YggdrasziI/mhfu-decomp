/* unit_0889E6A4: 0x0889E6A4-0x0889E848 (ULES01213) */
#include "unk_net.h"

typedef int s32;
typedef unsigned char u8;
typedef signed char s8;

extern Unk09A0B544 *D_09A0B544;
extern void func_0889D8A8(Unk09A0B544 *, char *, s32, s32 *);
extern void func_0889E670(Unk09A0B544_1B28 *);

void func_0889E6A4(Unk09A0B544_1B28 *arg0) {
    Unk09A0B544 *base;
    char *found;
    s32 i;
    s32 j;
    s32 r;
    u8 *ent;

    switch (arg0->unkC) {
    default:
        return;
    case 0:
        func_0889D8A8(D_09A0B544, (char *)arg0->unk3, arg0->unk18, arg0->unk1C);
        arg0->unk10 = 150;
        arg0->unk1 = 1;
        arg0->unk2 = 5;
        (arg0->unkC)++;
    case 1:
        break;
    }
    base = D_09A0B544;
    for (i = 0; i < base->unkEE3; i++) {
        ent = (u8 *)&base->unk57C[i];
        for (j = 0; j < 6; j++) {
            if (arg0->unk3[j] < ent[j]) {
                r = -1;
                goto done;
            }
            if (ent[j] < arg0->unk3[j]) {
                r = 1;
                goto done;
            }
        }
        r = 0;
    done:
        if (r == 0) {
            found = (char *)&base->unk57C[i];
            goto end;
        }
    }
    found = 0;
end:
    if (found == 0) {
        func_0889E670(arg0);
        arg0->unk14 = 2;
    }
    if (arg0->unk1 == 0) {
        func_0889E670(arg0);
        arg0->unk14 = 0;
        return;
    }
    if (--arg0->unk10 < 0) {
        if (--arg0->unk2 < 0) {
            func_0889E670(arg0);
            arg0->unk14 = 2;
        } else {
            func_0889D8A8(D_09A0B544, (char *)arg0->unk3, arg0->unk18, arg0->unk1C);
            arg0->unk10 = 150;
        }
    }
}
