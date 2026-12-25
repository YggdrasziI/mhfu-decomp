/* unit_09D2BDA8: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2BDA8_em17.
 * Same shape as func_09D2B860_em17 (unit_09D2B860.c), allocating with
 * func_09C33148 (pool D_09D19760, kind = byte at entity + 0x1E8).
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;

extern "C" {
extern Unk09D19760 *D_09D19760;
extern u8 func_08865BAC(UnkObj_A *);
extern Unk09D19760_19030_0 *func_09C33148(Unk09D19760 *, u8);
extern void func_09C56ED8(Unk09D19760_19030_0 *);
void func_09D2BDA8_em17(Unk089BBB88 *ent);
}

void func_09D2BDA8_em17(Unk089BBB88 *ent) {
    Unk09D19760_19030_0 *o;
    Unk09D19760 *g;

    if ((u8)func_08865BAC(ent) != 0) {
        o = func_09C33148(D_09D19760, ent->unk1E8);
        if (o != 0) {
            func_09C56ED8((Unk09D19760_19030_0 *)o);
            o->unkC = ent;
            g = D_09D19760;
            o->unk8 = 0;
            o->unk4 = 0;
            if (g->unk19030.unk0 != 0) {
                o->unk4 = (Unk09D19760_19030_0 *)g->unk19030.unk0;
                g->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
            }
            g->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
            g->unk19030.unk4++;
        }
    }
}
