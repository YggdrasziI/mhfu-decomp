/* unit_09BAB120: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BAB120_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern s32 func_09A8B000_game_task(UnkObj_A *);
extern void func_09B62E48_game_task(Unk09C18FD0 *, UnkObj_A *, s32, s32);
extern u8 func_08864408(float, UnkObj_A_80 *, s32);
extern void func_08865CEC(UnkObj_A *arg0, s16 arg1);
extern void func_09C5F6E0(UnkObj_A *, s32, s32, s32);
extern s32 func_09BAE130_game_task(UnkObj_A *);
extern s32 func_09BAD868_game_task(Unk09A652A0 *);
extern s32 func_09BAD8E8_game_task(Unk09A652A0 *, s32, s32, s32);

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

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

static inline s32 in_frames(Unk09A652A0 *p, f32 lo, f32 hi) {
    s32 r;
    if (func_08864408(lo, &p->unk80, 0) != 0 && func_08864408(hi, &p->unk80, 0) == 0) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}


void func_09BAB120_game_task(Unk09A652A0 *p, s32 arg1, s32 arg2) {
    Vec in;
    Vec out;

    switch (p->unk1D5) {
    case 0:
        if (p->unk1D6 == 0) {
            p->unk614 |= 0x800;
            p->unk410 |= 8;
            p->unk111C &= ~4;
            func_09A6F4C0_game_task((UnkObj_A *)p, 0, 1, 0);
            func_08865CEC((UnkObj_A *)p, 0);
            p->unk468 = 0x28;
        }
        switch (arg1) {
        case 0:
        default:
            (p->unk1D5)++;
            p->unk1D7 = 0xFF;
            p->unk414 = 0;
            func_088D5C74((UnkObj_A *)p, 0x579, 4, 0xA);
            func_09B62E48_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x39, 0);
            break;
        case 2:
            switch (p->unk1D6) {
            case 0:
                p->unk1D6 = p->unk1D6 + 1;
                func_088D5C74((UnkObj_A *)p, 0x586, 2, 0);
                return;
            case 1:
                break;
            }
            if (!(p->unk80.unk10[0].unk2C & 1)) {
                (p->unk1D5)++;
                func_088D5C74((UnkObj_A *)p, 0x579, 2, 0x26);
                func_08865CEC((UnkObj_A *)p, 0);
                func_09B62E48_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x39, 0);
                p->unk1D7 = 0xFF;
                p->unk414 = 0;
                p->unk111C |= 0x1000;
            }
            break;
        case 3:
            switch (p->unk1D6) {
            case 0:
                p->unk1D6 = p->unk1D6 + 1;
                func_088D5C74((UnkObj_A *)p, 0x587, 2, 0);
                return;
            case 1:
                break;
            }
            if (!(p->unk80.unk10[0].unk2C & 1)) {
                (p->unk1D5)++;
                func_088D5C74((UnkObj_A *)p, 0x579, 0, 0x30);
                func_08865CEC((UnkObj_A *)p, 0);
                func_09B62E48_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x39, 0);
                p->unk1D7 = 0xFF;
                p->unk414 = 0;
                p->unk111C &= ~0x800;
            }
            break;
        }
        break;
    case 1:
    default:
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task((UnkObj_A *)p, 0, 4, 0);
        } else if ((u8)func_09BAE130_game_task((UnkObj_A *)p) != 1) {
        if (func_08864408(48.0f, &p->unk80, 0) && (s32)((p->unk111C & 4) != 0) == 0) {
            p->unk111C |= 4;
            func_09C5F6E0((UnkObj_A *)p, 9, 5, 0);
        }
        if (p->unk1D7 == 0xFF && (u8)in_frames(p, 60.0f, 94.0f)) {
            p->unk1D7 = func_09BAD868_game_task(p);
            p->unk1D7 = func_09BAD8E8_game_task(p, 1, p->unk1D7, 1);
        }
        if ((u8)in_frames(p, 40.0f, 56.0f) && arg2 != 0) {
            in.z = 7.5f;
            in.x = 0.0f;
            in.y = 0.0f;
            vec_xform((Mtx *)(p->unk10), &in, &out);
            p->unk200 = p->unk200 + out.x;
            p->unk208 = p->unk208 + out.z;
        }
        if (func_08864408(80.0f, &p->unk80, 0) != 0 && p->unk1D7 != 0xFF) {
            func_09BAD8E8_game_task(p, 1, p->unk1D7, 0);
        } else if ((u8)in_frames(p, 80.0f, 164.0f)) {
            func_09A8B000_game_task((UnkObj_A *)p);
        }
        }
        break;
    }
}
