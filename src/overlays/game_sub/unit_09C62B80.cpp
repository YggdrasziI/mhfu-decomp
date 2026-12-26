#include "unk_lists.h"
#include "unk_main.h"
#include "unk_objects.h"
#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {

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

void Unk089BDC60::func_09C62B80_game_sub(Unk089BDC60_60 *recs, s16 idx) {
    Mtx *m;

    switch (idx) {
    case 0:
        recs[idx].unk10.x = this->unk10.x + (f32)((func_088900C4(D_08A631A0, 1) & 0x1F) - 16);
        recs[idx].unk10.y = this->unk10.y + (f32)((func_088900C4(D_08A631A0, 1) & 0x1F) - 16);
        recs[idx].unk10.z = this->unk10.z + (f32)((func_088900C4(D_08A631A0, 1) & 0x1F) - 16);
        if (this->unk24 != 11) {
            m = func_08865F68(this->unkC, this->unk2A);
            vec_xform(&recs[idx].unk10, m, &recs[idx].unk10);
            recs[idx].unk10.x += m->r[3].x;
            recs[idx].unk10.y += m->r[3].y;
            recs[idx].unk10.z += m->r[3].z;
        }
        break;
    case 1:
    case 2:
        vec_copy(&recs[0].unk10, &recs[idx].unk10);
        break;
    }
}

}
