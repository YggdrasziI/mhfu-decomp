/* unit_09AACFC8: 0x09AACFC8-0x09AAD0F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AACFC8_game_task.
 */

/* func_09AACFC8_game_task (game_task.ovl, ULES01213)
 *
 * Scans the entries of the record returned by D_09A4F060->unk0->vfunc_28() and returns
 * the halfword at +0x16 of the first entry whose vertical band contains the
 * object and whose horizontal distance is within the entry radius, 0xFFFF
 * otherwise. Ent, Rec, VObj and Obj are placeholder types; field names are
 * their offsets.
 */
#include "unk_stage.h"

typedef int s32;
typedef signed char s8;
typedef unsigned short u16;
typedef float f32;

struct Obj {
    char pad_0[0x200];
    f32 f200;
    f32 f204;
    f32 f208;
};

extern "C" {
extern Unk09A4F060 *D_09A4F060;
u16 func_09AACFC8_game_task(Obj *o);
}

static inline f32 sqrt_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vsqrt.s S000, S000
        sv.s S000, 0(pr)
    }
    return r;
}

u16 func_09AACFC8_game_task(Obj *o) {
    Unk09A4F060_0_10 *e;
    s32 i;
    s8 n;
    f32 dx, dz, d;

    e = D_09A4F060->unk0->vfunc_28()->unk10;
    if (e == 0) {
        return 0xFFFF;
    }
    n = D_09A4F060->unk0->vfunc_28()->unk3E;
    i = 0;
    if (n > 0) {
        do {
            if (o->f204 >= e->unk8 - 50.0f && o->f204 < 50.0f + e->unk8) {
                dx = o->f200 - e->unk4;
                dz = o->f208 - e->unkC;
                d = sqrt_vfpu(dx * dx + dz * dz);
                if (d <= e->unk10) {
                    return e->unk16;
                }
            }
            i++;
            e++;
        } while (i < n);
    }
    return 0xFFFF;
}
