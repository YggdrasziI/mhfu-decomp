/* unit_09D26D28: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26D28_em75.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Ent {
    char pad[0x3C];
    u16 flags;
    char pad2[2];
} Ent;

extern void func_09AC5228(UnkObj_A *o, s32 idx, s32 a2, s32 a3);

extern void func_09AC7378(UnkObj_A *o, s32 i);
extern void func_09AC73B0(UnkObj_A *o, s32 i);
extern void func_09D26158_em75(Unk09AC46B0 *p, s16 a1, s32 a2);

void func_09D26D28_em75(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        func_09AC7378((UnkObj_A *)p, 0);
        func_09AC73B0((UnkObj_A *)p, 0);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5++;
            func_09AC5228((UnkObj_A *)p, 0x3B, 0, 0);
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            if ((p->unk1E8 == 0x4B || p->unk1E8 == 0x51) && p->unk4B9 == 1) {
                p->unk1D5++;
                func_09AC5228((UnkObj_A *)p, 0x1F, 0, 0);
            } else {
                func_09D26158_em75((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
            }
        }
        break;
    case 3:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09D26158_em75((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
        }
        break;
    }
}
