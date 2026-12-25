/* unit_09D63878: module stage046 (ULES01213)
 * Bounds (hypothesis): two functions, func_09D63878_stage046 (a vtable tail
 * call) and func_09D63888_stage046, which has no label of its own (sizes in
 * config/ULES01213/symbol_addrs.stage046.txt).
 */
#include "unk_village.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_camera.h"
#include "unk_game.h"
#pragma exceptions off
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

typedef struct Ent {
    s32 w0;
    s32 a;
    s32 b;
    s32 c;
    f32 x;
    f32 y;
    f32 z;
    s32 w1C;
} Ent;

typedef struct V20 { virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); } V20;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09A4F060 *D_09A4F060;
extern Unk08A62D8C *D_08A62D8C;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09CFBBF0 *D_09CFBBF0;
extern Ent D_09D63F60_stage046[];

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s32 func_08813E20(Unk089CBBE4 *);
extern s32 func_088C6BCC(Unk09A4F060 *, s32, s32, s32, s32, s32, Vec *, s32);
extern void func_088CA558(char *);

static inline Vec vget(Unk08A62D8C *p) {
    return *(Vec *)&p->unk5623F0[0];
}

static inline f32 fsqrt(f32 x) {
    f32 r;
    f32 *dst = &r;
    f32 *src = &x;
    asm {
        lv.s S000, 0(src)
        vsqrt.s S000, S000
        sv.s S000, 0(dst)
    }
    return r;
}

void func_09D63878_stage046(V20 *p) {
    p->vfunc_20();
}

void func_09D63888_stage046(char *self) {
    f32 dx, dz;
    f32 d;
    Vec best;
    Vec pos;
    f32 bestd;
    Unk088CE05C *ent;
    Unk089CC438_6A238 *q;
    Ent *e;
    s32 n;
    s32 i;
    s32 a, b, c;

    q = &D_089CC438->unk4A0.unk69D98;
    ent = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    best.w = 0;
    best.y = 0;
    bestd = -1.0f;
    e = D_09D63F60_stage046;
    n = 13 - q->unk1;
    pos = *(Vec *)&ent->unk200;
    if ((u8)func_08813E20(D_089CBBE4) == 1) {
        pos = vget(D_08A62D8C);
    }
    for (i = 0; i < n; i++, e++) {
        a = e->a;
        b = e->b;
        c = e->c;
        dx = pos.x - e->x;
        dz = pos.z - e->z;
        d = fsqrt(dx * dx + dz * dz);
        if (bestd < 0.0f || bestd > d) {
            bestd = d;
            a = e->a;
            b = e->b;
            c = e->c;
            best.x = e->x;
            best.z = e->z;
        }
    }
    if (D_09CFBBF0->unk5 != 2) {
        func_088C6BCC(D_09A4F060, a, b, 0, 0xC0, 0xB, &best, c);
    }
    if (D_09CFBBF0->unk5 != 1) {
        func_088CA558(self);
    }
}

}
