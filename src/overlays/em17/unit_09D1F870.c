/* unit_09D1F870: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F870_em17.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E7B8_em17(Unk09AC46B0 *);
extern void func_09AD8778(UnkObj_A *, s32);
extern void func_09AC7378(UnkObj_A *, s32);
extern void func_09AC73B0(UnkObj_A *, s32);

void func_09D1F870_em17(Unk09AC46B0 *p) {
    u8 s;

    func_09AD8778((UnkObj_A *)p, 3);
    s = p->unk1D5;
    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x68, 0, 0);
        func_09AC7378((UnkObj_A *)p, 1);
        func_09AC73B0((UnkObj_A *)p, 1);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = s + 1;
            func_09AC7378((UnkObj_A *)p, 0);
            func_09AC73B0((UnkObj_A *)p, 0);
            func_09D1E7B8_em17((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
