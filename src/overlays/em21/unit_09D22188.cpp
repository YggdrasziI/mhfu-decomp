/* unit_09D22188: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22188_em21.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E418_em21(Unk089BB990 *);
extern void func_09D1E460_em21(Unk089BB990 *, u8, u8);
void func_09D22188_em21(Unk089BB990 *p);
}

void func_09D22188_em21(Unk089BB990 *p) {
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk410 &= ~2;
        func_09D1E460_em21(p, 4, 0);
        func_09AC5228(p, 0x83, 0, 0);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = s + 1;
            func_09D1E418_em21(p);
        }
        break;
    }
}
