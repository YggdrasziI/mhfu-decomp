/* unit_09AAEBA0: 0x09AAEBA0-0x09AAEC50, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAEBA0_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09AAEBA0_game_task: allocates an object with func_09C31E58 from the
 * block at D_09D19760 (type byte at +0x1E8 of the owner), initialises it,
 * stores the owner at +0xC and pushes it at the head of the list at
 * +0x19030 (count at +0x19034). The callee takes the type as a u8: with an
 * s32 parameter the byte is read through a0 before the copy to s1. */

typedef int s32;
typedef unsigned char u8;

extern "C" {
extern Unk09D19760 *D_09D19760;
extern char *func_09C31E58(Unk09D19760 *p, u8 arg1);
extern void func_09C56ED8(Unk09D19760_19030_0 *);
void func_09AAEBA0_game_task(Unk09AC46B0 *arg0);
}

void func_09AAEBA0_game_task(Unk09AC46B0 *arg0) {
    Unk09D19760_19030_0 *o;
    Unk09D19760 *p;

    o = (Unk09D19760_19030_0 *)func_09C31E58(D_09D19760, arg0->unk1E8);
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
