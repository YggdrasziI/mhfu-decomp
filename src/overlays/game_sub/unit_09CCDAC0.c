/* unit_09CCDAC0: overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09CCDAC0_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_camera.h"
#include "unk_game.h"

/* func_09CCDAC0_game_sub: counts a frame, then by the flag word of its
 * record either takes the position of the current object (flag 1) or a fixed
 * offset transformed by the matrix at D_089CBBE4 + 0xC80 (flag 2) as the
 * position at +0x40. VFPU code in asm blocks; names are hypotheses.
 */

#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Obj {
    Unk089BE1D0 base;
    u16 *flags;
    u16 count;
    char pad3A[0x6];
    Vec pos;
} Obj;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09A4F0C4 *D_09A4F0C4;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline void vec_xform(Vec *src, char *m, Vec *dst) {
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

void func_09CCDAC0_game_sub(Obj *o) {
    u16 f;

    o->count++;
    f = *o->flags;
    if (f & 1) {
        Unk088CE05C *p = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
        vec_set(&o->pos, p->unk200, 0.0f, p->unk208, 0.0f);
    } else if (f & 2) {
        char *m = (char *)D_089CBBE4->unkC80;
        Vec v;
        vec_set(&v, 0.0f, 0.0f, 18000.0f, 0.0f);
        vec_xform(&v, m, &v);
        vec_set(&o->pos, 10000.0f + v.x, v.y, 10000.0f + v.z, 0.0f);
    }
}
