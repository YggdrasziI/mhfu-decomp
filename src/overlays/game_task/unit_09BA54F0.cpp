/* unit_09BA54F0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA54F0_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08864408(char *, s32, f32);
extern u8 func_08864348(f32, char *, s32);
extern void func_09A6F4C0_game_task(Unk09A652A0 *, s32, s16, s16);
extern void func_088D5C74(Unk09A652A0 *, s32, s32, s32);
extern void func_09B62E48_game_task(Unk09C18FD0 *, Unk09A652A0 *, s32, s32);
extern void func_09A677F8_game_task(Unk09A652A0 *, s32, s32, s32);
extern void func_09A8BB90_game_task(Unk09A652A0 *);
extern s32 func_09BA6598_game_task(Unk09A652A0 *);
extern void func_09BA6220_game_task(Unk09A652A0 *, s32);

static inline s32 is_local(Unk09A652A0 *o) {
    return (s32)(o->unk1E6 == D_089CC438->unk28);
}

static inline s32 in_frames(Unk09A652A0 *o, f32 lo, f32 hi) {
    s32 r;
    if (func_08864408((char *)o->unk80, 0, lo) != 0 && func_08864408((char *)o->unk80, 0, hi) == 0) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

static inline u8 flag_ready(Unk09A652A0 *o) {
    u32 f = *(u32 *)&o->unk480;
    u8 r;
    if ((s32)((o->unk410 & 8) != 0) == 1 && (f & 0x200)) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

static inline f32 cos_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vcos.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

static inline void vec_xform(Mtx *m, Vec *src, Vec *dst) {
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

void func_09BA54F0_game_task(Unk09A652A0 *o, s32 kind) {
    Vec v;
    Vec out;

    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk1D7 = 0;
        if (kind == 4) {
            func_088D5C74(o, 0x57D, 2, 0);
        } else {
            func_088D5C74(o, 0x57D, 4, 0);
        }
        func_09A6F4C0_game_task(o, 0, 1, 0);
        func_09B62E48_game_task(D_09C18FD0_game_task, o, 8, 0);
        o->unk468 = 0x3C;
        if (kind != 0 && kind != 3) {
            o->unk111C &= ~0x800;
        }
        if (kind == 4) {
            o->unk111C |= 0x1000;
        }
        break;
    case 1:
        if (func_08864408((char *)o->unk80, 0, 30.0f) == 0 && (kind == 2 || kind == 3)) {
            v.x = 0.0f;
            v.y = 0.0f;
            v.z = 18.0f * cos_vfpu(6.2831855f * (90.0f * (*(f32 *)&o->unk80[16] / 24.0f) / 360.0f));
            v.w = 0.0f;
            vec_xform((Mtx *)o->unk10, &v, &out);
            o->unk200 += out.x;
            o->unk208 += out.z;
        }
        if (kind == 0 || kind == 3) {
            if (func_08864348(60.0f, (char *)o->unk80, 0)) {
                func_09B62E48_game_task(D_09C18FD0_game_task, o, 9, 0);
                o->unk111C &= ~0x800;
            }
            if (!(o->unkBC & 1)) {
                func_09A677F8_game_task(o, 0, 4, 0);
                break;
            }
            if (is_local(o) == 1) {
                if (func_08864408((char *)o->unk80, 0, 80.0f) && flag_ready(o)) {
                    o->vfunc_6C(1, 0xE, 0);
                    break;
                }
                if (func_08864408((char *)o->unk80, 0, 88.0f) != 0) {
                    func_09BA6220_game_task(o, 0);
                }
            }
        } else {
            if ((u8)func_09BA6598_game_task(o) == 1) {
                break;
            }
            if (func_08864408((char *)o->unk80, 0, 30.0f) == 1) {
                o->unk1D5++;
                func_088D5C74(o, 0x57F, 0, 0);
            }
        }
        break;
    case 2:
    default:
        if ((u8)func_09BA6598_game_task(o) == 1) {
            break;
        }
        if (!(o->unkBC & 1)) {
            func_09A677F8_game_task(o, 0, 4, 0);
            break;
        }
        if (is_local(o) == 1) {
            if (func_08864408((char *)o->unk80, 0, 46.0f) == 1 && flag_ready(o)) {
                func_09A8BB90_game_task(o);
                o->vfunc_6C(1, 0xD, 0);
                break;
            }
            if ((u8)in_frames(o, 32.0f, 46.0f)) {
                func_09BA6220_game_task(o, 0);
            }
        }
        break;
    }
}

}
