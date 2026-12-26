/* unit_09AB0198: 0x09AB0198-0x09AB05CC, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB0198_game_task.
 */
#include "unk_lists.h"
#include "unk_main.h"
#include "unk_objects.h"

/* func_09AB0198_game_task: on the first step (counter at +0x38 == 0) spawns
 * five effects (func_09CAE3D0, func_09CAF0B8) around the position at +0x10;
 * at step 6 calls func_09C6F370 on the owner (+0xC) and stores a pointer to
 * member at +0x4C. Field names are hypotheses read from the code. C++ for
 * the pointer to member (__ptmf_test). */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern char D_09BB82E0_game_task[];
extern char D_09BB8318_game_task[];
extern char D_09BB8338_game_task[];
extern char D_09BB8400_game_task[];
extern char D_09BB84F8_game_task[];
extern char D_09BB8468_game_task[];
extern char D_09BB8510_game_task[];
extern char D_09BB8568_game_task[];
extern char D_09BB8588_game_task[];
extern char D_09BB85F0_game_task[];
extern char D_09BB8610_game_task[];
extern char D_09BB8668_game_task[];
extern F2 D_09BB8698_game_task;
extern f32 D_09BB86A0_game_task;

extern s32 __ptmf_test(f32 *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09C6F370(float, UnkObj_A *, s32, s32);
extern s32 func_09CAE3D0(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, char *);
extern void func_09CAF0B8(s32, UnkObj_A_50 *, UnkObj_A_70 *, s16, s32, Vec *, Vec *, Vec *, char *, char *, char *, char *);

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

static inline void set_next(Unk089BB42C *o) {
    F3 pm;
    pm.a = D_09BB8698_game_task.a;
    pm.b = D_09BB8698_game_task.b;
    pm.c = D_09BB86A0_game_task;
    if (__ptmf_test((f32 *)&pm) != 0) {
        o->unk4C = *(PMF *)&pm;
    }
}

void Unk089BB42C::func_09AB0198_game_task() {
    Vec pos;
    Vec rot;
    Vec scale;

    if (this->unk38 == 0) {
        vec_set(&scale, 1.0f, 1.0f, 1.0f, 0.0f);
        vec_set(&rot, 0.0f, 0.0f, 0.0f, 0.0f);
        func_09CAE3D0(0x200C, (UnkObj_A_50 *)this->unk2C, (UnkObj_A_70 *)this->unk30, 0x10, 8, &this->unk10, &rot, &scale,
                      D_09BB82E0_game_task, D_09BB8318_game_task);
        vec_set(&rot, 0.0f, 6.2831855f * (360.0f * (f32)func_088900C4(D_08A631A0, 1) / 65536.0f / 360.0f), 0.0f, 0.0f);
        func_09CAF0B8(0x200C, this->unk2C, this->unk30, ((u16)func_088900C4(D_08A631A0, 1) & 1) + 0x11, 0x22, &this->unk10, &rot, &scale,
                      D_09BB8338_game_task, D_09BB8400_game_task, D_09BB84F8_game_task, D_09BB8468_game_task);
        vec_set(&pos, this->unk10.x, -30.0f, this->unk10.z, 0.0f);
        vec_set(&rot, 0.0f, 0.0f, 0.0f, 0.0f);
        func_09CAE3D0(0x200C, (UnkObj_A_50 *)this->unk2C, (UnkObj_A_70 *)this->unk30, 6, 6, &pos, &rot, &scale,
                      D_09BB8510_game_task, D_09BB8568_game_task);
        vec_set(&pos, this->unk10.x, -50.0f, this->unk10.z, 0.0f);
        vec_set(&rot, -1.5707964f, 0.0f, 0.0f, 0.0f);
        func_09CAE3D0(0x200C, (UnkObj_A_50 *)this->unk2C, (UnkObj_A_70 *)this->unk30, 2, 8, &pos, &rot, &scale,
                      D_09BB8588_game_task, D_09BB85F0_game_task);
        vec_set(&rot, 0.0f, 0.0f, 0.0f, 0.0f);
        func_09CAE3D0(0x200C, (UnkObj_A_50 *)this->unk2C, (UnkObj_A_70 *)this->unk30, 0x13, 0xF, &this->unk10, &rot, &scale,
                      D_09BB8610_game_task, D_09BB8668_game_task);
    }
    if (this->unk38 == 6) {
        func_09C6F370(6.0f, (UnkObj_A *)this->unkC, 3, 7);
        set_next(this);
    }
    this->unk38++;
}

}
