/* unit_09B77B08: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B77B08_game_task.
 * Draws the parts at +0x84 and +0x114, then calls the base method.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_draw.h"
#pragma exceptions off

typedef int s32;
typedef unsigned char u8;

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern void func_09B671B0_game_task(Unk09C18FD0_502C *, s32);

void Unk089BD428::func_09B77B08_game_task(s32 arg1) {
    Unk09C18FD0_50A0 *p;

    p = this->unk84;
    if (p != 0 && (s32)((p->unk4 & 4) != 0) == 0) {
        func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)p, (char *)&p->unk20, 0);
        if ((u8)arg1 == 0) {
            this->unk84->unk4 |= 4;
        }
    }
    p = this->unk114;
    if (p != 0 && (s32)((p->unk4 & 4) != 0) == 0) {
        func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)p, (char *)&p->unk20, 0);
        if ((u8)arg1 == 0) {
            this->unk114->unk4 |= 4;
        }
    }
    func_09B671B0_game_task(this, arg1);
}

}
