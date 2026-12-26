/* unit_09AAE118: 0x09AAE118-0x09AAEB08, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAE118_game_task.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_model.h"
#include "unk_game.h"

/* func_09AAE118_game_task: timed effect spawner. Each time the timer at +0x60
 * crosses a threshold (the step is read at +0x94 of the object at +0xC), an
 * effect is spawned through func_09CADE18 and the counter at +0x3A goes up;
 * once 27 effects are out, a member function pointer is stored at +0x4C.
 * Field names are hypotheses read from the code. C++ for the member function
 * pointer (__ptmf_test). The window test is an inline taking the timer, the
 * step and the threshold as floats (register order); the copy of the
 * pointer to member sits in an inline so that its local is placed last; the
 * angle constant is written 6.2831855f * (1.0f / 360.0f) (0x3C8EFA36). */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk089CC438 *D_089CC438;
extern char D_09BB7B80_game_task[];
extern char D_09BB7BB8_game_task[];
extern char D_09BB7BF0_game_task[];
extern char D_09BB7C18_game_task[];
extern char D_09BB7C30_game_task[];
extern char D_09BB7C68_game_task[];
extern char D_09BB7C88_game_task[];
extern char D_09BB7CB0_game_task[];
extern char D_09BB7CE8_game_task[];
extern char D_09BB7D08_game_task[];
extern char D_09BB7D30_game_task[];
extern char D_09BB7D68_game_task[];
extern char D_09BB7D88_game_task[];
extern char D_09BB7DC0_game_task[];
extern char D_09BB7DE8_game_task[];
extern F2 D_09BB7E18_game_task;
extern f32 D_09BB7E20_game_task;

extern s32 __ptmf_test(f32 *);
extern f32 func_088526B4(Unk089CC438 *);
extern f32 func_088526F8(Unk089CC438 *);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern s32 func_09CADE18(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, Vec *, char *, char *);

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

static inline u8 crossed(f32 cur, f32 spd, f32 t) {
    if (cur <= t && cur + spd > t) {
        return 1;
    }
    return 0;
}

static inline void set_next(Unk089BB3DC *o) {
    F3 pm;
    pm.a = D_09BB7E18_game_task.a;
    pm.b = D_09BB7E18_game_task.b;
    pm.c = D_09BB7E20_game_task;
    if (__ptmf_test((f32 *)&pm) != 0) {
        o->unk4C = *(PMF *)&pm;
    }
}

void Unk089BB3DC::func_09AAE118_game_task() {
    Vec world;
    Vec rot1;
    Vec rot2;
    Vec scale;
    s32 i;

    vec_set(&scale, 1.0f, 1.0f, 1.0f, 0.0f);
    for (i = 0; i < 10; i++) {
        if (crossed(this->unk60, *(f32 *)((char *)this->unkC + 0x94), 2.0f + 6.0f * (f32)i) == 1) {
            func_08865F24(this->unkC, &world, 0x17);
            vec_set(&rot1, 0.0f, 6.2831855f * (360.0f * (f32)this->unkC->unk1F4 / 65536.0f / 360.0f), 0.0f, 0.0f);
            vec_set(&rot2, 0.0f, 0.0f, 6.2831855f * (45.0f * func_088526F8(D_089CC438) / 12.0f / 360.0f), 0.0f);
            func_09CADE18(0x110E, (UnkObj_A_50 *)this->unk2C, (UnkObj_A_70 *)this->unk30, 0x4A, 0xC, &world, &rot1, &scale,
                          D_09BB7B80_game_task, &rot2, D_09BB7BB8_game_task, D_09BB7BF0_game_task);
            this->unk3A++;
        }
    }
    for (i = 0; i < 7; i++) {
        if (crossed(this->unk60, *(f32 *)((char *)this->unkC + 0x94), 8.0f * (f32)i) == 1) {
            func_08865F24(this->unkC, &world, 0x17);
            vec_set(&rot1, 0.0f, 6.2831855f * (360.0f * (f32)this->unkC->unk1F4 / 65536.0f / 360.0f), 0.0f, 0.0f);
            vec_set(&rot2, 0.0f, 0.0f, 6.2831855f * (30.0f * func_088526F8(D_089CC438) / 8.0f / 360.0f), 0.0f);
            func_09CADE18(0x210E, (UnkObj_A_50 *)this->unk2C, (UnkObj_A_70 *)this->unk30, 0x4A, 0x8, &world, &rot1, &scale,
                          D_09BB7C18_game_task, &rot2, D_09BB7C30_game_task, D_09BB7C68_game_task);
            this->unk3A++;
        }
    }
    if (crossed(this->unk60, *(f32 *)((char *)this->unkC + 0x94), 64.0f) == 1) {
        func_08865F24(this->unkC, &world, 0x17);
        vec_set(&rot1, 0.0f, 6.2831855f * (360.0f * (f32)this->unkC->unk1F4 / 65536.0f / 360.0f), 0.0f, 0.0f);
        vec_set(&rot2, 0.0f, 0.0f, 6.2831855f * (1.0f / 360.0f), 0.0f);
        func_09CADE18(0x110E, (UnkObj_A_50 *)this->unk2C, (UnkObj_A_70 *)this->unk30, 0x4A, 0x18, &world, &rot1, &scale,
                      D_09BB7C88_game_task, &rot2, D_09BB7CB0_game_task, D_09BB7CE8_game_task);
        this->unk3A++;
    }
    if (crossed(this->unk60, *(f32 *)((char *)this->unkC + 0x94), 72.0f) == 1) {
        func_08865F24(this->unkC, &world, 0x17);
        vec_set(&rot1, 0.0f, 6.2831855f * (360.0f * (f32)this->unkC->unk1F4 / 65536.0f / 360.0f), 0.0f, 0.0f);
        vec_set(&rot2, 0.0f, 0.0f, 6.2831855f * (1.0f / 360.0f), 0.0f);
        func_09CADE18(0x110E, (UnkObj_A_50 *)this->unk2C, (UnkObj_A_70 *)this->unk30, 0x4A, 0x18, &world, &rot1, &scale,
                      D_09BB7D08_game_task, &rot2, D_09BB7D30_game_task, D_09BB7D68_game_task);
        this->unk3A++;
    }
    for (i = 0; i < 7; i++) {
        if (crossed(this->unk60, *(f32 *)((char *)this->unkC + 0x94), 6.0f + 8.0f * (f32)i) == 1) {
            func_08865F24(this->unkC, &world, 0x17);
            vec_set(&rot1, 0.0f, 6.2831855f * (360.0f * (f32)this->unkC->unk1F4 / 65536.0f / 360.0f), 0.0f, 0.0f);
            vec_set(&rot2, 0.0f, 0.0f, 6.2831855f * (45.0f * func_088526F8(D_089CC438) / 12.0f / 360.0f), 0.0f);
            func_09CADE18(0x210E, (UnkObj_A_50 *)this->unk2C, (UnkObj_A_70 *)this->unk30, 0x55, 0xC, &world, &rot1, &scale,
                          D_09BB7D88_game_task, &rot2, D_09BB7DC0_game_task, D_09BB7DE8_game_task);
            this->unk3A++;
        }
    }
    if (crossed(this->unk60, *(f32 *)((char *)this->unkC + 0x94), 78.0f) == 1) {
        func_08865F24(this->unkC, &world, 0x17);
        vec_set(&rot1, 0.0f, 6.2831855f * (360.0f * (f32)this->unkC->unk1F4 / 65536.0f / 360.0f), 0.0f, 0.0f);
        vec_set(&rot2, 0.0f, 0.0f, 6.2831855f * (18.0f * func_088526B4(D_089CC438) / 20.0f / 360.0f), 0.0f);
        func_09CADE18(0x210E, (UnkObj_A_50 *)this->unk2C, (UnkObj_A_70 *)this->unk30, 0x55, 0x14, &world, &rot1, &scale,
                      D_09BB7D88_game_task, &rot2, D_09BB7DC0_game_task, D_09BB7DE8_game_task);
        this->unk3A++;
    }
    this->unk60 += *(f32 *)((char *)this->unkC + 0x94);
    if (this->unk3A >= 27) {
        set_next(this);
    }
}

}
