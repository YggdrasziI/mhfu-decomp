/* unit_09D278C0: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D278C0_em83.
 * Same code as func_09D20428_em83 (src/overlays/em83/unit_09D20428.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D278C0_em83: byte state at +0x1D5. State 0 advances, clears bit 1
 * of the word at +0x410, calls func_09AC5228(p, 0x64, 0, 0) and
 * func_09D1E958_em83(p, 4, 0); state 1, while the byte at +0x6DB is set and
 * bit 0 of the halfword at +0xBC is clear, advances and calls
 * func_09D1E8D0_em83(p, 0). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E958_em83(Unk089BB4A4 *, u8, u8);
extern void func_09D1E8D0_em83(Unk089BB4A4 *, s32);
void func_09D278C0_em83(Unk089BB4A4 *p);
}

void func_09D278C0_em83(Unk089BB4A4 *p) {
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x64, 0, 0);
        func_09D1E958_em83(p, 4, 0);
        break;
    case 1:
        if (p->unk6DB) {
            if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
                p->unk1D5 = s + 1;
                func_09D1E8D0_em83(p, 0);
            }
        }
        break;
    }
}
