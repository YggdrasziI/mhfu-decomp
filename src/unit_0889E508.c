/* unit_0889E508: 0x0889E508-0x0889E670 (ULES01213) */
#include "unk_net.h"

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;

extern Unk09A0B544 *D_09A0B544;
extern void func_0889E440(Unk09A0B544_1B00 *);
extern Unk09A0B544_12DC *func_0889CE10(Unk09A0B544 *, char *);
extern void func_0889D8A8(Unk09A0B544 *, char *, s32, s32 *);

void func_0889E508(Unk09A0B544_1B00 *arg0) {
    switch (arg0->unk8) {
    default:
        return;
    case 0:
        if ((u8)((D_09A0B544->unk12C0 & 0x200) != 0) != 0) {
            return;
        }
        if (D_09A0B544->unk1AF4 != 0) {
            arg0->unk14 = -1;
            arg0->unk8 += 1;
        } else {
            func_0889E440(arg0);
            arg0->unk20 = 3;
        }
    case 1:
        break;
    }
    if (func_0889CE10(D_09A0B544, (char *)arg0->unk18) == 0) {
        func_0889E440(arg0);
        arg0->unk20 = 2;
    }
    if ((u8)arg0->unkC == 0) {
        if (++arg0->unk14 >= 0x25) {
            func_0889E440(arg0);
            arg0->unk20 = 0;
            return;
        }
        func_0889D8A8(D_09A0B544, (char *)arg0->unk18, 4, &arg0->unk14);
        arg0->unk10 = 0x96;
        arg0->unkC = 1;
        arg0->unk24 = 5;
    } else {
        if (--arg0->unk10 >= 0) {
            return;
        }
        if (--arg0->unk24 < 0) {
            func_0889E440(arg0);
            arg0->unk20 = 2;
            return;
        }
        func_0889D8A8(D_09A0B544, (char *)arg0->unk18, 4, &arg0->unk14);
        arg0->unk10 = 0x96;
    }
}
