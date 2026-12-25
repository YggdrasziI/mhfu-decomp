/* unit_09BA71F8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA71F8_game_task.
 */
#include "unk_objects.h"
#include "unk_camera.h"
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {

extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09A67778_game_task(Unk09A652A0 *, u16, s32, s32);
extern void func_088D5C74(Unk09A652A0 *, s32, s32, s32);
extern void func_09A6A270_game_task(Unk09A652A0 *, s32);
extern u8 func_088D6A1C(Unk09A652A0 *, u8);
extern void func_09A6F4C0_game_task(Unk09A652A0 *, s32, s16, s16);
extern void func_09B62E48_game_task(Unk09C18FD0 *, Unk09A652A0 *, s32, s32);
extern void func_09C6F5E8(Vec *, s32, f32);
extern u16 func_088147C8(Unk089CBBE4 *);
extern s32 func_09AA5EB0_game_task(Unk09A652A0 *);

static inline s32 is_local(Unk09A652A0 *o) {
    return (s32)(o->unk1E6 == D_089CC438->unk28);
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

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

static inline u8 next_kind(Unk09A652A0 *o) {
    if (o->unk33D & 0x80) {
        return 0;
    }
    return o->unk5F2;
}

void func_09BA71F8_game_task(Unk09A652A0 *o, s32 mode) {
    Vec pos;
    Vec ofs;
    Vec t;
    u16 a;
    u16 d;

    o->unk468 = 2;
    switch (o->unk1D5) {
    case 0:
        if (mode == 0) {
            o->unk1D5++;
            func_088D5C74(o, 0x579, 4, 0);
        } else {
            o->unk1D5 = 2;
            func_088D5C74(o, 0x57A, 0, 6);
            func_09B62E48_game_task(D_09C18FD0_game_task, o, 0x11, 0);
        }
        o->unk33D = 0;
        func_09A6F4C0_game_task(o, 0, 1, 0);
        o->unk1D6 = 0;
        o->unk1D7 = 0;
        o->unk414 = 0x52;
        break;
    case 1:
        if (!(o->unk80.unk10[0].unk2C & 1)) {
            o->unk1D5++;
            func_088D5C74(o, 0x57A, 0, 4);
            func_09B62E48_game_task(D_09C18FD0_game_task, o, 0x11, 0);
        }
        if (o->unk414 > 0) {
            o->unk414--;
        }
        break;
    case 2:
    default:
        if (o->unk414 > 0) {
            o->unk414--;
            if (o->unk414 == 0) {
                o->unk111C |= 0x20;
                o->unk10F0 = 0x70;
                o->unk10F1 = 0x51;
            } else if (o->unk414 == 10) {
                vec_copy(&pos, (Vec *)&o->unk200);
                vec_set(&ofs, 0.0f, 0.0f, 30.0f, 0.0f);
                vec_xform((Vec *)o->unk10, &ofs, &t);
                pos.x += t.x;
                pos.z += t.z;
                func_09C6F5E8(&pos, 0x10, 1.0f);
            }
        }
        if (o->unk414 <= 0) {
            o->unk69C = 1.2f;
        }
        if (is_local(o) == 1) {
            if (D_089CC438->unk6ADE4 == 1) {
                if (func_09AA5EB0_game_task(o) > 0) {
                    a = o->unk49C + func_088147C8(D_089CBBE4);
                    d = a - o->unk1F4;
                    if (d + 0x80 < 0x100) {
                        o->unk1F4 = a;
                    } else if (d < 0x8000) {
                        o->unk1F4 = o->unk1F4 + 0x80;
                    } else {
                        o->unk1F4 = o->unk1F4 - 0x80;
                    }
                    o->unk320 = o->unk1F4;
                }
            } else {
                if (*(u32 *)&o->unk480 & 0x800000) {
                    o->unk320 += 0x80;
                }
                if (*(u32 *)&o->unk480 & 0x200000) {
                    o->unk320 -= 0x80;
                }
            }
        }
        func_09A6A270_game_task(o, -2);
        if (o->unk55A <= 0) {
            o->unk111C &= ~0x20;
            o->vfunc_6C(1, 4, 4);
        } else {
            if (is_local(o) == 1) {
                if (o->unk1120 == 1) {
                    o->unk111C &= ~0x20;
                    o->vfunc_6C(1, 4, 4);
                } else if (o->unk1120 == 2) {
                    o->vfunc_6C(1, 6, 4);
                }
            }
            if (o->unk33D != 0) {
                if (!func_088D6A1C(o, 0x1F)) {
                    switch (next_kind(o)) {
                    case 0:
                        o->unk111C &= ~0x20;
                        o->unk33C = 0;
                        o->unk396 = 0;
                        o->vfunc_6C(2, 0, 0);
                        break;
                    case 2:
                        o->unk111C &= ~0x20;
                        o->unk33C = 0;
                        o->unk396 = 0;
                        func_09A67778_game_task(o, 1, 5, 0);
                        break;
                    case 1:
                        o->unk111C &= ~0x20;
                        o->unk33C = 0;
                        o->unk396 = 0;
                        func_09A67778_game_task(o, 1, 0xF, 0);
                        break;
                    }
                }
            } else if (is_local(o) == 1 && (o->unk278 & 0xE0000007)) {
                o->unk111C &= ~0x20;
                func_09A67778_game_task(o, 1, 0x10, 0);
            }
        }
        break;
    }
}

}
