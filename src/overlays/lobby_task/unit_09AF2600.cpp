/* unit_09AF2600: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF2600_lobby_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#pragma exceptions off

typedef int s32;
typedef unsigned char u8;

extern "C" {

extern Unk09D19760 *D_09D19760;
extern char *func_09C30C98(Unk09D19760 *p);

void func_09AF2600_lobby_task(char *arg0) {
    Unk09D19760_19030_0 *o;
    Unk09D19760 *p;

    o = (Unk09D19760_19030_0 *)func_09C30C98(D_09D19760);
    if (o == 0) {
        return;
    }
    o->func_09C56ED8_game_sub();
    o->unkC = (UnkObj_A *)arg0;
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

}
