/* func_09D1FAB8_em21 (em21.ovl, ULES01213): byte state machine at +0x1D5
 * (states 0 and 1). */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E460_em21(Unk089BB990 *, u8, u8);
extern void func_09AD0A38(Unk09AC46B0 *);
extern void func_09AD0B88(Unk09AC46B0 *);
extern void func_09D1E418_em21(Unk089BB990 *);
void func_09D1FAB8_em21(Unk089BB990 *p);
}

void func_09D1FAB8_em21(Unk089BB990 *p) {
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x64, 0, 0);
        func_09D1E460_em21(p, 4, 0);
        func_09AD0A38(p);
        func_09AD0B88(p);
        break;
    case 1:
        if (p->unk6DB != 0) {
            if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
                p->unk1D5 = s + 1;
                func_09D1E418_em21(p);
            }
        }
        break;
    }
}
