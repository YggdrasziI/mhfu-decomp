/* unit_09D4FA60: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D4FA60_em75.
 */
#include "unk_lists.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void Unk089BF4C4::func_09D4FA60_em75(UnkObj_A *o, s32 kind, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    this->unkC = 0x34;
    this->unkD = kind;
    this->unk15 = o->unk1E6;
    this->unkF = o->unk1E9;
    this->unk10 = o;
    this->unk66 = o->unk1F4;
    this->unk8B = arg3;
    this->unk90[0] = o->unk1F0;
    this->unk90[1] = o->unk1F4;
    this->unk90[2] = o->unk1F8;
    this->unkE0 = arg4;
    this->unkE2 = arg5;
    this->unkC2 = arg6;
    vec_copy(&o->unk200, (Vec *)(&this->unk40));
    o->unk33D = 0;
    o->unk3F8 = 0;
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
