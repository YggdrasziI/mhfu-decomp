/* func_09C62788_game_sub (game_sub.ovl, ULES01213)
 *
 * Particle set-up / update: mode 0 places the particle at a random offset
 * around the owner's node (or the object position), mode 1 flags it when
 * its timer passes the limit. Field names are hypotheses.
 *
 * Speed setting. Matching notes: the 0/0xFF default reads the field again
 * in the else arm (a local tested then defaulted gives `bnel` with the mode
 * mask in its slot); the asm helper takes (src, matrix, dst); the position
 * row is read into locals z, y, x before the identity matrix.
 */
#include "unk_lists.h"
#include "unk_main.h"
#include "unk_objects.h"
#pragma exceptions off
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void vec_scale(Vec *dst, Vec *src, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void vec_xform(Vec *v, Mtx *m, Vec *dst) {
    asm {
        lv.q C100, 0(v)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Mtx *func_08865F68(UnkObj_A *, s32);

void Unk089BDC60::func_09C62788_game_sub(Unk089BDC60_60 *e, u8 mode) {
    Mtx tmp;
    Vec v;
    Mtx *m;
    u8 n;

    if (this->unk29 == 0 || this->unk29 == 0xFF) {
        n = 15;
    } else {
        n = this->unk29;
    }
    switch (mode) {
    case 0:
        e->unk2C += 4;
        e->unk28 = this->unk3C * (1.0f - 0.8f / n * e->unk2C);
        *(s16 *)&e->unk32 = func_088900C4(D_08A631A0, 1);
        if (this->unkC) {
            m = func_08865F68(this->unkC, this->unk2A);
        } else {
            f32 z = this->unk10.z;
            f32 y = this->unk10.y;
            f32 x = this->unk10.x;
            m = &tmp;
            mtx_identity(m);
            tmp.r[3].x = x;
            tmp.r[3].y = y;
            tmp.r[3].z = z;
        }
        e->unk10.x = this->unk3C * (f32)((func_088900C4(D_08A631A0, 1) & 0x1F) - 0x10);
        e->unk10.y = this->unk3C * (f32)((func_088900C4(D_08A631A0, 1) & 0x1F) - 0x10);
        e->unk10.z = this->unk3C * (f32)((func_088900C4(D_08A631A0, 1) & 0x1F) - 0x10);
        if (this->unk29 == 0xFF) {
            vec_scale(&e->unk10, &e->unk10, 0.6f);
            e->unk10.x += 45.0f;
            e->unk10.y += 10.0f;
            e->unk10.z += 32.0f;
        }
        vec_xform(&e->unk10, m, &e->unk10);
        vec_xform(&this->unk1E0, m, &v);
        e->unk10.x += m->r[3].x + v.x;
        e->unk10.y += m->r[3].y + v.y;
        e->unk10.z += m->r[3].z + v.z;
        break;
    case 1:
        if (e->unk2C + 4 < n) {
            e->unk36 = -2;
        }
        break;
    }
}

}
