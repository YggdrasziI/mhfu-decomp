/* func_09C62A68_game_sub: stores func_088900C4(D_08A631A0, 1) at +0x32 of
 * the destination, adds the source position to the destination position,
 * then (when the source has a model at +0xC) transforms it by the node matrix
 * func_08865F68 returns (VFPU asm blocks) and adds the node translation;
 * copies the position to +0x50 when n < 5 and calls func_09C648C8_game_sub
 * when n == 0. Names and structures are hypotheses read from the code.
 * The VFPU copy helper takes the source first (sets the a0/v1 registers).
 */
#include "unk_nodes.h"
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_mtx.h"
#include "unk_lists.h"

extern "C" {
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern Unk08A631A0 *D_08A631A0;

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Mtx *func_08865F68(UnkObj_A *, s32);

static inline void vec_xform(Vec *src, Mtx *m, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void Unk089BDC60::func_09C62A68_game_sub(Unk089BDC60_60 *b, s16 n) {
    Mtx *m;

    b->unk32 = func_088900C4(D_08A631A0, 1);
    b->unk10.x += this->unk10.x;
    b->unk10.y += this->unk10.y;
    b->unk10.z += this->unk10.z;
    if (this->unkC != 0) {
        m = func_08865F68(this->unkC, this->unk2A);
        vec_xform(&b->unk10, m, &b->unk10);
        b->unk10.x += m->r[3].x;
        b->unk10.y += m->r[3].y;
        b->unk10.z += m->r[3].z;
    }
    if (n < 5) {
        vec_copy(&b->unk10, &b[1].unk10);
    }
    if (n == 0) {
        this->func_09C648C8_game_sub(&b->unk10);
    }
}

}
