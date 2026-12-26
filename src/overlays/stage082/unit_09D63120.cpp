/* unit_09D63120: module stage082 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63120_stage082.
 */
#include "unk_areas.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_game.h"
#pragma exceptions off

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct {
    u32 period;
    s32 kind;
    s32 arg;
    s32 extra;
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Entry;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk08A62D8C *D_08A62D8C;
extern Entry D_09D63700_stage082[];

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern s32 func_088855C4(Unk08A62D8C *, s32, s32, s32);
extern void func_08885494(Unk08A62D8C *, s32, s32, s32, s32);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern void func_08884748(Unk08A62D8C *, s32, s32, s32, s32, Vec *, s32, s32, s32);

static inline void sqrt_vfpu(f32 *px, f32 *pr) {
    asm {
        lv.s S000, 0(px)
        vsqrt.s S000, S000
        sv.s S000, 0(pr)
    }
}

void Unk089C3240::func_09D63120_stage082() {
    Unk088CE05C *obj;
    Entry *e;
    f32 best;
    f32 dx;
    f32 dz;
    f32 d;
    s32 i;
    s32 n;
    u32 period;
    s32 kind;
    s32 arg;
    s32 extra;
    f32 sq;
    f32 rt;
    Vec pos;

    obj = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    best = -1.0f;
    e = D_09D63700_stage082;
    pos.w = 0.0f;
    pos.y = 0.0f;
    if ((s32)((D_089CC438->unk6AF14 & 1) != 0) == 0) {
        if (func_0884FA5C(D_089CC438, 0) == 1) {
            if (func_088855C4(D_08A62D8C, 6, 0xC0, 0xA) != 0) {
                func_08885494(D_08A62D8C, 6, 0xC0, 0xA, 0);
            }
            goto end;
        }
    }
    n = 2;
    i = 0;
    do {
        dx = obj->unk200 - e->x;
        dz = obj->unk208 - e->z;
        period = e->period;
        kind = e->kind;
        arg = e->arg;
        extra = e->extra;
        sq = dx * dx + dz * dz;
        sqrt_vfpu(&sq, &rt);
        d = rt;
        if (best < 0.0f || best > d) {
            best = d;
            pos.x = e->x;
            pos.z = e->z;
            period = e->period;
            kind = e->kind;
            arg = e->arg;
            extra = e->extra;
        }
        i++;
        e++;
    } while (i < n);
    if (D_089CC438->unk1C % period == 0) {
        func_08883B54(D_08A62D8C, kind, arg, 0, 0xC0, 0xA, &pos, extra, 0, 0, 0);
    }
    func_08884748(D_08A62D8C, kind, 0, 0xC0, 0xA, &pos, extra, 0, 0);
end:
    this->func_088CA558();
}

}
