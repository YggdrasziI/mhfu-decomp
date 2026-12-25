/* unit_09D22608: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22608_em83.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D22608_em83: four-step state routine on the byte at 0x1D5; each step
 * waits for bit 0 of the halfword at 0xBC to clear. */

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern void func_09AC5228(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern void func_09D1E850_em83(Unk089BB4A4 *o, s32 a1);
extern void func_09D1E958_em83(Unk089BB4A4 *o, u8 a1, u8 a2);
void func_09D22608_em83(Unk089BB4A4 *o);
}

void func_09D22608_em83(Unk089BB4A4 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        func_09AC5228(o, 0x4B, 0, 0);
        func_09D1E958_em83(o, 0, 0);
        o->unk523 = 1;
        o->unk5F0 = 0;
        o->unk5F1 = 0;
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            func_09AC5228(o, 0x80, 0, 0);
        }
        break;
    case 2:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            func_09AC5228(o, 0x7C, 0, 0);
        }
        break;
    case 3:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            func_09D1E850_em83(o, 0);
        }
        break;
    }
}
