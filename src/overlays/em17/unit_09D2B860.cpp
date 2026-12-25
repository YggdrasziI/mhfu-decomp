/* unit_09D2B860: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2B860_em17.
 * Same code as func_09AADFC8_game_task (src/overlays/game_task/unit_09AADFC8.c) with other symbols.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D2B860_em17: if the entity passes func_08865BAC, allocates an
 * object (func_09C31D28), initialises it (func_09C56ED8), stores the entity
 * and pushes it at the head of the list at D_09D19760 + 0x19030 (count at
 * +0x19034).
 */

typedef int s32;
typedef unsigned char u8;

extern "C" {
extern Unk09D19760 *D_09D19760;
extern u8 func_08865BAC(UnkObj_A *);
extern Unk09D19760_19030_0 *func_09C31D28(Unk09D19760 *);
extern void func_09C56ED8(Unk09D19760_19030_0 *);
void func_09D2B860_em17(Unk089BBB88 *ent);
}

void func_09D2B860_em17(Unk089BBB88 *ent) {
    Unk09D19760_19030_0 *o;
    Unk09D19760 *g;

    if ((u8)func_08865BAC(ent) != 0) {
        o = func_09C31D28(D_09D19760);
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
