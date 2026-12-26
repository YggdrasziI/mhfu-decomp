/* unit_09B008F0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B008F0_lobby_task.
 * Sets up a falling particle with its scale and parameter block.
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

extern F3 D_09B0E4A0_lobby_task;
extern f32 D_09B0E4A8_lobby_task;
extern s32 __ptmf_test(f32 *);

static inline void set_handler(Unk089BB28C *o) {
    F3 pm;

    pm = D_09B0E4A0_lobby_task;
    if (__ptmf_test((f32 *)&pm) != 0) {
        o->unk1C = *(PMF *)&pm;
    }
}

}

void Unk089BB28C::func_09B008F0_lobby_task(u16 kind, u8 type, f32 scale, Unk089BB28C_4C *param) {
    this->unk4 = 3;
    this->unk8 = 0;
    this->unkC = 0;
    set_handler(this);
    this->unk28 = kind;
    this->unk34 = type;
    this->unk44 = scale;
    this->unk4C = param;
}
