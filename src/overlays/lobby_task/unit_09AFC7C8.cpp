/* unit_09AFC7C8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFC7C8_lobby_task.
 * Names are hypotheses read from the code.
 */
#include "unk_village.h"
#include "unk_game.h"
#include "unk_vec.h"
#include "unk_effects.h"

#pragma exceptions off
#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09CFB898 *D_09CFB898;
extern char D_09B0DDD8_lobby_task[];
extern char D_09B0DE00_lobby_task[];
extern char D_09B0DE20_lobby_task[];
extern char D_09B0DE48_lobby_task[];

extern s32 func_09C1C108(Unk09CFB898 *);
extern void func_08852114(Unk089CC438 *arg0, char *k, Vec *out, f32 t);
extern void func_08852618(Unk089CC438 *arg0, char *k, f32 *out, f32 t);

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

}

/* func_09AFC7C8_lobby_task */
void Unk089BB20C::vfunc_18() {
    f32 a;

    if (func_09C1C108(D_09CFB898) != 6) {
        this->unk4 &= ~1;
        return;
    }
    this->unk3A++;
    if (this->unk60 != 0) {
        func_08852114(D_089CC438, this->unk60, &this->unk50, (f32)(u32)this->unk3A);
    }
    if (this->unk64 != 0) {
        func_08852618(D_089CC438, this->unk64, &a, (f32)(u32)this->unk3A);
        this->unk39 = (u32)(255.0f * a);
    }
    switch (this->unk38) {
    case 0:
        if (this->unk3A > this->unk3C) {
            this->unk60 = 0;
            this->unk64 = 0;
            this->unk3A = 0;
            this->unk38++;
        }
        break;
    case 1:
        if (*(u8 *)((char *)this->unk34 + 0x1D7) == 1) {
            this->unk60 = D_09B0DDD8_lobby_task;
            this->unk64 = D_09B0DE00_lobby_task;
            this->unk3A = 0;
            this->unk38++;
        }
        break;
    case 2:
        if (*(u8 *)((char *)this->unk34 + 0x1D7) == 2) {
            this->unk3C = 60;
            this->unk60 = D_09B0DE20_lobby_task;
            this->unk64 = D_09B0DE48_lobby_task;
            this->unk3A = 0;
            this->unk38 = 3;
        } else if (*(u8 *)((char *)this->unk34 + 0x1D7) == 3) {
            this->unk3C = 30;
            this->unk60 = 0;
            this->unk64 = 0;
            vec_set(&this->unk50, 1.0f, 1.0f, 1.0f, 1.0f);
            this->unk39 = 0xFF;
            this->unk3A = 0;
            this->unk38 = 4;
        }
        break;
    case 3:
    case 4:
        if (this->unk3A > this->unk3C) {
            this->unk4 &= ~1;
        }
        break;
    }
}
