/* unit_09D21CA8: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21CA8_em75.
 * Same code as func_09AAEBA0_game_task (src/overlays/game_task/unit_09AAEBA0.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_nodes.h"

/* func_09D21CA8_em75: allocates an object with func_09C31BB0 from the
 * block at D_09D19760 (type byte at +0x1E8 of the owner), initialises it,
 * stores the owner at +0xC and pushes it at the head of the list at
 * +0x19030 (count at +0x19034). The callee takes the type as a u8: with an
 * s32 parameter the byte is read through a0 before the copy to s1. */

typedef int s32;
typedef unsigned char u8;

extern "C" {
extern Unk09D19760 *D_09D19760;
extern char *func_09C31BB0(Unk09D19760 *p, u8 arg1);
extern void func_09C56ED8(Unk09D19760_19030_0 *);
void func_09D21CA8_em75(Unk089BB69C *arg0);
}

void func_09D21CA8_em75(Unk089BB69C *arg0) {
    Unk09D19760_19030_0 *o;
    Unk09D19760 *p;

    o = (Unk09D19760_19030_0 *)func_09C31BB0(D_09D19760, arg0->unk1E8);
    if (o == 0) {
        return;
    }
    func_09C56ED8((Unk09D19760_19030_0 *)o);
    o->unkC = arg0;
    p = D_09D19760;
    o->unk8 = 0;
    o->unk4 = 0;
    if (p->unk19030.unk0 != 0) {
        o->unk4 = (Unk09D19760_19030_0 *)p->unk19030.unk0;
        p->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
    }
    p->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
    p->unk19030.unk4++;
}
