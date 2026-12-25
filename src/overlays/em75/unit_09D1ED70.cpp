/* unit_09D1ED70: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1ED70_em75.
 * Same code as func_09D1D4D8_em75 (src/overlays/em75/unit_09D1D4D8.c) with other symbols.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1ED70_em75: if the entity passes func_08865BAC, allocates an
 * object (func_09C30380, with the entity byte at +0x1E8), initialises it
 * (func_09C56ED8), stores the entity and the byte argument and pushes it at
 * the head of the list at D_09D19760 + 0x19030 (count at +0x19034).
 */

typedef int s32;
typedef unsigned char u8;

extern "C" {
extern Unk09D19760 *D_09D19760;
extern u8 func_08865BAC(UnkObj_A *);
extern Unk09D19760_19030_0 *func_09C30380(Unk09D19760 *, u8);
extern void func_09C56ED8(Unk09D19760_19030_0 *);
void func_09D1ED70_em75(Unk089BB69C *ent, u8 arg1);
}

void func_09D1ED70_em75(Unk089BB69C *ent, u8 arg1) {
    Unk09D19760_19030_0 *o;
    Unk09D19760 *g;

    if ((u8)func_08865BAC(ent) != 0) {
        o = func_09C30380(D_09D19760, ((u8 *)ent)[0x1E8]);
        if (o != 0) {
            func_09C56ED8((Unk09D19760_19030_0 *)o);
            o->unkC = ent;
            o->unk24 = arg1;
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
