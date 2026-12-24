/* unit_09CA7180: 0x09CA7180-0x09CA7458, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA7180_game_sub.
 */
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_stage.h"
#include "unk_game.h"

/* func_09CA7180_game_sub (game_sub.ovl, ULES01213)
 *
 * Per-frame update of an object: when the stage flag of D_09A4F060 and the
 * current table entry of D_09CE2150_game_sub are both 1 and the byte at
 * D_089CC438 + 0x422 is clear, sets bit 0x10 of the object's flags, steps
 * two angles, moves a point around the entry's position by three sines
 * (radius 1400), stores it in D_09A4F060 + 0xA2D0 and in the linked object
 * at +0x44, and runs a 14-frame counter pair; otherwise clears bit 0x10.
 * Field names are hypotheses.
 */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

typedef struct Entry {
    u8 b0;
    char pad1[0xF];
    Vec pos;
} Entry;

typedef struct Obj {
    char pad0[0x29];
    u8 b29;
    u8 b2A;
    char pad2B[0x38 - 0x2B];
    s16 h38;
    s16 h3A;
    f32 f3C;
    u8 b40;
    char pad41[3];
    char *p44;
    u32 w48;
} Obj;

extern Unk09A4F060 *D_09A4F060;
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Entry D_09CE2150_game_sub[];

extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_load(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline f32 vsinf(f32 a) {
    f32 r;
    f32 *pr = &r;
    f32 *pa = &a;
    asm {
        lv.s S000, 0(pa)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vsin.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

static inline u8 is_active(void) {
    Unk09A4F060 *g = D_09A4F060;
    if (g->unkA2C8 == 1 && (s32)(D_09CE2150_game_sub[g->unk288].b0 == 1) == 1) {
        return 1;
    }
    return 0;
}

void func_09CA7180_game_sub(Obj *o) {
    Vec base;
    Vec out;
    f32 ang;

    if (is_active() == 1 && D_089CC438->unk422 == 0) {
        o->w48 |= 0x10;
    } else {
        o->w48 &= ~0x10;
        return;
    }
    o->h38 += 0x12;
    o->h3A += 5;
    o->b40++;
    if (o->b40 > 5) {
        o->b40 = 0;
    }
    ang = 6.2831855f * ((f32)o->h3A * 360.0f / 65536.0f / 360.0f);
    vec_load(&base, &D_09CE2150_game_sub[D_09A4F060->unk288].pos);
    out.x = base.x + 1400.0f * vsinf(3.0f * ang);
    out.y = base.y + 1400.0f * vsinf(4.0f * ang);
    out.z = base.z + 1400.0f * vsinf(5.0f * ang);
    vec_copy(&out, (Vec *)(D_09A4F060->unkA2D0));
    o->f3C = 0.7f * base.w;
    if (o->b29 == 0) {
        if (*(u16 *)((char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28) + 0x10F6) != 0) {
            o->b29 = 1;
        }
    } else {
        o->b29++;
        if (o->b29 > 13) {
            if (++o->b2A > 13) {
                o->b29 = 0;
                o->b2A = 0;
            }
        }
    }
    vec_copy(&out, (Vec *)(o->p44 + 0x10));
}
