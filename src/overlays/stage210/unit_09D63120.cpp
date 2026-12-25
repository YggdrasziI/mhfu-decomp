/* unit_09D63120: module stage210 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63120_stage210.
 */
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_stage.h"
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

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09A4F060 *D_09A4F060;
extern Unk08A62D8C *D_08A62D8C;
extern Ent D_09D64AF0_stage210[];

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern s32 func_088855C4(Unk08A62D8C *, s32, s32, s32);
extern void func_08885494(Unk08A62D8C *, s32, s32, s32, s32);
extern s32 func_088C6BCC(Unk09A4F060 *, s32, s32, s32, s32, s32, Vec *, s32);
extern void func_088CA558(char *);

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

void func_09D63120_stage210(char *self) {
    f32 dx, dz;
    f32 d;
    Vec best;
    f32 bestd;
    Unk088CE05C *ent;
    Ent *e;
    s32 n;
    s32 i;
    s32 a, b, c;

    ent = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    bestd = -1.0f;
    e = D_09D64AF0_stage210;
    best.w = 0;
    best.y = 0;
    if ((s32)((D_089CC438->unk6AF14 & 1) != 0) == 0 && func_0884FA5C(D_089CC438, 0) == 1) {
        if (func_088855C4(D_08A62D8C, 6, 0xC0, 10) != 0) {
            func_08885494(D_08A62D8C, 6, 0xC0, 10, 0);
        }
    } else {
        n = 5;
        for (i = 0; i < n; i++, e++) {
            a = e->a;
            b = e->b;
            c = e->c;
            dx = ent->unk200 - e->x;
            dz = ent->unk208 - e->z;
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
        func_088C6BCC(D_09A4F060, a, b, 0, 0xC0, 0xA, &best, c);
    }
    func_088CA558(self);
}

}
