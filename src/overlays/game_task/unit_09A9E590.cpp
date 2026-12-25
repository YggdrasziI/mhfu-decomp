/* unit_09A9E590: 0x09A9E590-0x09A9E9E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9E590_game_task.
 */
#include "unk_objects.h"
#include "unk_main.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef short s16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern void func_09A6F4C0_game_task(Unk09A652A0 *, s32, s16, s16);
extern void func_08865A64(Unk09A652A0 *, s32);
extern void func_088D5C74(Unk09A652A0 *, s32, s32, s32);
extern void func_09AA5170_game_task(Unk09A652A0 *, s32, s32);
extern u8 func_088D6A54(Unk09A652A0 *, u8);
extern void func_09A6A270_game_task(Unk09A652A0 *, s32);
extern void func_09A6A380_game_task(Unk09A652A0 *, s32);
extern void func_09A67778_game_task(Unk09A652A0 *, u16, s32, s32);
extern void func_09A8B478_game_task(Unk09A652A0 *);
extern s32 func_088D852C(Unk09A652A0 *, u16, f32, f32);
extern s32 func_09AA5EB0_game_task(Unk09A652A0 *);
extern u8 func_08865CB8(Unk09A652A0 *, s32, s32);

static inline void vec_xform(Vec *m, Vec *src, Vec *dst) {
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

void func_09A9E590_game_task(Unk09A652A0 *o, s32 mode) {
    Vec v;
    Vec t;
    u8 r;

    o->unk614 |= 4;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 = o->unk1D5 + 1;
        func_09A6F4C0_game_task(o, 0, 0, 0);
        func_08865A64(o, 0x600);
        o->unk3F4 = 0;
        if (mode != 2) {
            if (mode != 1) {
                func_088D5C74(o, 0x26, 0, 0);
            } else {
                func_088D5C74(o, 0x27, 0, 0);
            }
        } else {
            func_088D5C74(o, 0x26, 4, 0);
        }
        o->unk320 = o->unk1F4;
        func_09AA5170_game_task(o, 0, 0);
        return;
    case 1:
        break;
    }
    if (mode != 1) {
        if (func_088D6A54(o, 0x18)) {
            func_09A6A270_game_task(o, -1);
        } else {
            func_09A6A270_game_task(o, -2);
        }
        if (o->unk55A < 0x4C) {
            func_09A67778_game_task(o, 0, 0x22, 0);
            return;
        }
        if ((s32)((o->unk111C & 0x100) != 0) == 0 || (u16)(o->unk2C0 - o->unk1F4 + 0x2000) <= 0x4000) {
            func_09A67778_game_task(o, 0, 0x46, 0);
            return;
        }
    } else {
        if (func_088D6A54(o, 0x18)) {
            func_09A6A380_game_task(o, -1);
        } else {
            func_09A6A270_game_task(o, -1);
        }
    }
    if (o->unk484 & 0x4000) {
        if (mode != 1 && o->unk55A >= 0x4B) {
            o->unk320 = o->unk1F4;
            o->vfunc_6C(0, 0x44, 4);
            return;
        }
    }
    if (o->unk49E >= 0x28) {
        func_09A8B478_game_task(o);
    }
    if (func_088D852C(o, 0, 85.0f, -60.0f) != 0) {
        if (mode != 1) {
            o->unk320 = o->unk1F4;
            func_09A67778_game_task(o, 0, 6, 0);
            return;
        }
    }
    v.z = 1.5f;
    v.x = 0.0f;
    v.y = 0.0f;
    v.w = 0.0f;
    vec_xform((Vec *)o->unk10, &v, &t);
    o->unk200 += t.x;
    o->unk208 += t.z;
    if ((s32)(o->unk1E6 == D_089CC438->unk28) != 0) {
        r = func_09AA5EB0_game_task(o);
        if (r != 5 && ((o->unk1E6 == D_089CC438->unk28) == 1 ||
                       (s32)((D_08A631A0->unkF7A57C & 1) != 0) == 0)) {
            if ((u8)func_08865CB8(o, 0, 0x22) == 0 || o->unk55A > 0) {
                if (r == 3 && mode != 1) {
                    func_09A67778_game_task(o, 0, 0x24, 0);
                } else {
                    o->unk614 |= 4;
                    func_09A67778_game_task(o, 0, 0x2C, 0);
                }
            } else {
                o->vfunc_6C(0, 0x21, 0);
            }
        } else {
            func_09AA5170_game_task(o, 0, 0);
        }
        if (o->unk1E0 != 0) {
            o->vfunc_6C(0, 0x3B, 0);
        }
    }
}

}
