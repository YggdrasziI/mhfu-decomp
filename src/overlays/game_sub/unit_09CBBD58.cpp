/* unit_09CBBD58: 0x09CBBD58-0x09CBBF00, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBBD58_game_sub, and its .data
 * at 0x09CF8598 (12 bytes, D_09CF8598_game_sub + D_09CF85A0_game_sub).
 * The pointer to member is a constant {0, -1, &C::m}; C is a placeholder
 * class whose member resolves to func_09CBBCA8_game_sub.
 */
#include "unk_stage.h"
#include "unk_main.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct C { void func_09CBBCA8_game_sub(); };
typedef void (C::*PMF)();

typedef struct Path {
    char pad0[2];
    u16 count;      /* 0x02 */
    char pad4[4];
    Vec *pts;       /* 0x08 */
} Path;

typedef struct Pos3 {
    f32 x, y, z;
} Pos3;

typedef struct Obj {
    char pad0[0x18];
    u8 b18;         /* 0x18 */
    char pad19[3];
    PMF pm;         /* 0x1C */
    char pad28[0xC];
    Path *path;     /* 0x34 */
    s16 t;          /* 0x38 */
    s16 idx;        /* 0x3A */
    char pad3C[4];
    Vec pos;        /* 0x40 */
} Obj;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09A4F060 *D_09A4F060;

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_088C4200(Unk09A4F060 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, char *arg5, s32 arg6, s32 arg7, s32 arg_sp0, s32 arg_sp4, u16 arg_sp8);
extern void func_09C6F4B8_game_sub(Vec *, s32, f32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09CBBD58_game_sub(Obj *o) {
    s16 t = ++o->t;
    if (t >= o->path->count) {
        o->t = func_088900C4(D_08A631A0, 1) % 128 + 40;
        PMF pm = &C::func_09CBBCA8_game_sub;
        if (pm) {
            o->pm = pm;
        }
    } else {
        vec_copy(&o->path->pts[o->idx], &o->pos);
        if (o->t == 2) {
            func_088C4200(D_09A4F060, 0, 6, 0x20, 1, (char *)&o->pos, 0, 0x80, o->b18, 0, o->path->count);
        }
        switch (o->path->count - o->t) {
        case 0xF:
        case 0x14:
        case 0x19:
        case 0x1E:
        case 0x23:
            Vec v;
            v.x = o->pos.x;
            v.y = -10.0f;
            v.z = o->pos.z;
            func_09C6F4B8_game_sub(&v, 0, 1.75f);
            break;
        }
    }
}

}
