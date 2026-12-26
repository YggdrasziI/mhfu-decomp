/* unit_09B009B0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B009B0_lobby_task.
 * Sets up a falling particle from an initial state block.
 * Names are hypotheses read from the code.
 */
#include "unk_vec.h"
#include "unk_effects.h"

#pragma exceptions off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef void (Unk089BACBC::*PMF)();

typedef struct F2 {
    f32 a, b;
} F2;

typedef struct F3 {
    f32 a, b, c;
} F3;

extern "C" {

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

extern F2 D_09B0E4A0_lobby_task;
extern f32 D_09B0E4A8_lobby_task;
extern s32 __ptmf_test(f32 *);

static inline void set_handler(Unk089BB28C *o) {
    F3 pm;

    pm.a = D_09B0E4A0_lobby_task.a;
    pm.b = D_09B0E4A0_lobby_task.b;
    pm.c = D_09B0E4A8_lobby_task;
    if (__ptmf_test((f32 *)&pm) != 0) {
        o->unk1C = *(PMF *)&pm;
    }
}

}

void Unk089BB28C::func_09B009B0_lobby_task(Unk09B009B0_1 *in) {
    this->unk4 = 3;
    this->unk8 = 0;
    this->unkC = 0;
    set_handler(this);
    this->unk28 = 0x10000;
    this->unk34 = 0;
    this->unk44 = in->unk0;
    this->unk40 = in->unk4;
    this->unk3C = in->unk8;
    this->unk48 = in->unkC;
    vec_copy(&in->unk10, &this->unk60);
    vec_copy(&in->unk20, &this->unk80);
    vec_copy(&in->unk30, &this->unk90);
}
