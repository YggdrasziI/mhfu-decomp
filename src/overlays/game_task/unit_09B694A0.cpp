/* unit_09B694A0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B694A0_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_lists.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void Unk089BD2D4::func_09B694A0_game_task(UnkObj_A *o, Vec *pos, s32 arg3)
{
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    this->unkC = 1;
    this->unkD = arg3;
    this->unk15 = o->unk1E6;
    this->unkF = o->unk1E9;
    this->unkC2 = o->unk324[0];
    this->unk10 = o;
    this->unk66 = o->unk1F4;
    this->unk90[0] = o->unk1F0;
    this->unk90[1] = o->unk1F4;
    this->unk90[2] = o->unk1F8;
    vec_copy((Vec *)(&this->unk40), pos);
    o->unk33D = 0;
    o->unk3F8 = 0;
    this->unk89 = 1;
    g = D_09C18FD0_game_task;
    n = g->unk502C;
    if (n == 0) {
        g->unk502C = this;
    } else {
        this->unk4 = n;
        this->unk8 = 0;
        g->unk502C->unk8 = this;
        g->unk502C = this;
    }
    g->unk5030 = this;
    g->unk5034 += 1;
}
