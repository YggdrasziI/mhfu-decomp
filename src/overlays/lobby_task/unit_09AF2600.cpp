/* unit_09AF2600: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF2600_lobby_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_lists.h"
#pragma exceptions off

typedef int s32;
typedef unsigned char u8;

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern Unk089BB074 *func_09C30C98(Unk09D19760 *p);

void func_09AF2600_lobby_task(UnkObj_A *arg0) {
    Unk089BB074 *o;
    Unk09D19760 *p;

    o = func_09C30C98(D_09D19760_game_sub);
    if (o == 0) {
        return;
    }
    o->func_09C56ED8_game_sub();
    o->unkC = arg0;
    p = D_09D19760_game_sub;
    o->unk8 = 0;
    o->unk4 = 0;
    if (p->unk19030.unk0 != 0) {
        o->unk4 = p->unk19030.unk0;
        p->unk19030.unk0->unk8 = o;
    }
    p->unk19030.unk0 = o;
    p->unk19030.unk4++;
}

}
