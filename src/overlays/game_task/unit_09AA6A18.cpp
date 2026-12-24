/* unit_09AA6A18: 0x09AA6A18-0x09AA6B88, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA6A18_game_task.
 */

/* func_09AA6A18_game_task (game_task.ovl, ULES01213)
 *
 * Scans the entries of the record returned by D_09A4F060->unk0->vfunc_28() for the
 * first one whose vertical band contains the object and whose horizontal
 * distance is within the entry radius; copies its position, +0x14 and +0x0
 * fields to the out parameters and returns its +0x2 field (0 if none).
 * Ent, Rec, VObj and Obj are placeholder types; field names are offsets.
 */
#include "unk_stage.h"

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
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
u16 func_09AA6A18_game_task(Obj *o, f32 *pos, u16 *h, u8 *b);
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

u16 func_09AA6A18_game_task(Obj *o, f32 *pos, u16 *h, u8 *b) {
    Unk09A4F060_0_10 *e;
    s32 i;
    s8 n;
    f32 dx, dz;

    e = D_09A4F060->unk0->vfunc_28()->unk10;
    if (e == 0) {
        return 0;
    }
    n = D_09A4F060->unk0->vfunc_28()->unk3E;
    i = 0;
    if (n > 0) {
        do {
            if (o->f204 >= e->unk8 - 50.0f && o->f204 < 50.0f + e->unk8) {
                dx = o->f200 - e->unk4;
                dz = o->f208 - e->unkC;
                if (sqrt_vfpu(dx * dx + dz * dz) <= e->unk10) {
                    pos[0] = e->unk4;
                    pos[1] = e->unk8;
                    pos[2] = e->unkC;
                    *h = e->unk14;
                    *b = e->unk0;
                    return e->unk2;
                }
            }
            i++;
            e++;
        } while (i < n);
    }
    return 0;
}
