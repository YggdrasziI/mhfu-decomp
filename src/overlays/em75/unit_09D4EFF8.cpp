/* unit_09D4EFF8: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D4EFF8_em75.
 */
#include "unk_ground.h"
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_lists.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;

extern Unk09D1A060 *D_09D1A060_game_sub;
extern f32 func_09C3DA00(Unk09D1A060 *, Vec *);
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void Unk089BF480::func_09D4EFF8_em75(UnkObj_A *o, Vec *pos, f32 scale, s32 flag) {
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;
    f32 h;
    f32 y;

    this->unkC = 0x2D;
    this->unk15 = o->unk1E6;
    this->unkF = o->unk1E9;
    this->unk10 = o;
    this->unk66 = o->unk1F4;
    this->unkE0 = scale;
    vec_copy(pos, (Vec *)(&this->unk40));
    h = func_09C3DA00(D_09D1A060_game_sub, (Vec *)(&this->unk40));
    if ((u8)flag == 1) {
        y = this->unk10->unk2CC;
        if (h > 50.0f + y || h < y - 50.0f) {
            this->unk40.y = y;
        } else {
            this->unk40.y = h;
        }
    } else {
        this->unk40.y = h;
    }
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
