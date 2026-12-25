/* unit_09D1A260: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A260_em75.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1A260_em75: allocates an object (func_09C2FCB0), initialises it
 * (func_09C56ED8), stores the entity and pushes it at the head of the list at
 * D_09D19760 + 0x19030 (count at +0x19034).
 * Close relative of func_09D1B8C0_em75 (unit_09D1B8C0.c).
 */

typedef int s32;

extern "C" {
extern Unk09D19760 *D_09D19760;
extern Unk09D19760_19030_0 *func_09C2FCB0(Unk09D19760 *);
extern void func_09C56ED8(Unk09D19760_19030_0 *);
void func_09D1A260_em75(Unk089BB69C *ent);
}

void func_09D1A260_em75(Unk089BB69C *ent) {
    Unk09D19760_19030_0 *o;
    Unk09D19760 *g;

    o = func_09C2FCB0(D_09D19760);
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
