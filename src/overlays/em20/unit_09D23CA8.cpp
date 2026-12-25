/* func_09D23CA8_em20 (em20.ovl, ULES01213) */
#include "unk_player.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk09A4F0C4 *D_09A4F0C4;
extern s32 func_09AD95B8(Unk09AC46B0 *, u16, u16, u16, u16);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1C5D0_em20(Unk089BBA8C *);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09D254A8_em20(Unk089BBA8C *, char *);
void func_09D23CA8_em20(Unk089BBA8C *o);
}

void func_09D23CA8_em20(Unk089BBA8C *o) {
    char *q;

    switch (o->unk1D5) {
    case 0:
        if (func_09AD95B8(o, 0xE38, 3, 6, 5) != 0) {
            o->unk1D5 += 1;
            o->unk280 = 0;
            o->unk410 &= ~2;
            func_09AC5228(o, 0x66, 0, 0);
            o->unk33D = 0;
        }
        break;
    case 1:
        if (o->unk33D != 0) {
            q = o->unk2E8;
            if (q != 0 && *(u16 *)(q + 0x1E6) < 4 &&
                q == (char *)func_088DCEBC(D_09A4F0C4, *(u16 *)(q + 0x1E6)) &&
                *(u8 *)(o->unk2EC + 0xC) == 0x11 &&
                (s32)((*(s32 *)(q + 4) & 1) != 0) != 0) {
                o->unk1D5 += 1;
                func_09D254A8_em20(o, o->unk2E8);
            }
        }
    case 2:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 = 3;
            func_09D1C5D0_em20(o);
        }
        break;
    }
}
