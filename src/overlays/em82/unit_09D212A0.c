/* unit_09D212A0: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D212A0_em82.
 * Same code as func_09D1ED68_em01 (src/overlays/em01/unit_09D1ED68.c) with other symbols and constants.
 */
#include "unk_objects.h"

/* func_09D212A0_em82 (em01.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_08865E64(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1D148_em82(UnkObj_A *, u8);

void func_09D212A0_em82(UnkObj_A *p) {
    char *s = p->unk790;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 2;
        func_09AC5228(p, 0xC, 0, 0);
        func_08865E64(p);
        *(s32 *)((char *)p + 0x244) = 0;
        *(s32 *)((char *)p + 0x240) = 0;
        *(u8 *)(s + 0x48) = 1;
        break;
    case 1:
        if ((s32)((p->unkBC & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1D148_em82(p, 1);
        }
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
