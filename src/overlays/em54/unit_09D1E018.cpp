/* unit_09D1E018: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E018_em54.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_lists.h"

extern "C" {
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef float f32;

extern Unk09C18FD0 *D_09C18FD0_game_task;

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void Unk089BEC5C::func_09D1E018_em54(UnkObj_A *o, u8 kind, s32 mode, Vec *pos) {
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    this->unk8A = 0;
    this->unk88 = 0;
    this->unkD0 = o->unk322;
    this->unk10 = o;
    this->unkC = 0x27;
    this->unkD = kind;
    this->unkF = o->unk1E9;
    this->unk18 = o->unk29A;
    this->unkE0 = mode;
    this->unk15 = o->unk1E6;
    this->unk66 = o->unk1F4;
    if ((u32)(this->unkD - 4) < 2) {
        this->unkC2 = 0;
    } else {
        this->unkC2 = -7;
    }
    if ((u8)mode == 1) {
        vec_copy(&this->unkF0, pos);
    }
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

}
