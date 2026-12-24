/* unit_09A6FEE0: 0x09A6FEE0-0x09A70068, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6FEE0_game_task.
 */

/* func_09A6FEE0_game_task (game_task.ovl, ULES01213)
 *
 * Scans the entries of the record returned by ((VObj *)D_09A4F060->unk0)->v28() for the
 * first one whose vertical band contains the object, whose horizontal
 * distance is within the entry radius and whose key matches; copies its
 * position and fields out and returns its h2 field (0 if none). Ent, Rec,
 * VObj and Obj are placeholder types; field names are their offsets.
 */
#include "unk_stage.h"

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

struct Ent {
    u16 h0;
    u16 h2;
    f32 f4;
    f32 f8;
    f32 fC;
    f32 f10;
    u16 h14;
    u16 h16;
};

struct Rec {
    char pad_0[0x10];
    Ent *p10;
    char pad_14[0x2A];
    s8 b3E;
};

struct VObj {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual Rec *v28();
};

struct Obj {
    char pad_0[0x200];
    f32 f200;
    f32 f204;
    f32 f208;
};

extern "C" {
extern Unk09A4F060 *D_09A4F060;
u16 func_09A6FEE0_game_task(Obj *o, f32 *pos, u16 *a2, u8 *a3, u8 key);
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

u16 func_09A6FEE0_game_task(Obj *o, f32 *pos, u16 *a2, u8 *a3, u8 key) {
    Ent *e;
    s32 i;
    s8 n;
    f32 dx, dz, d;

    e = ((VObj *)D_09A4F060->unk0)->v28()->p10;
    if (e == 0) {
        return 0;
    }
    n = ((VObj *)D_09A4F060->unk0)->v28()->b3E;
    i = 0;
    if (n > 0) {
        do {
            if (o->f204 >= e->f8 - 50.0f && o->f204 < 50.0f + e->f8) {
                dx = o->f200 - e->f4;
                dz = o->f208 - e->fC;
                d = sqrt_vfpu(dx * dx + dz * dz);
                if (d <= e->f10 && e->h16 == key) {
                    pos[0] = e->f4;
                    pos[1] = e->f8;
                    pos[2] = e->fC;
                    *a2 = e->h14;
                    *a3 = e->h0;
                    return e->h2;
                }
            }
            i++;
            e++;
        } while (i < n);
    }
    return 0;
}
