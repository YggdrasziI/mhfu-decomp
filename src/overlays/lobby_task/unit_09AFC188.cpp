/* unit_09AFC188: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFC188_lobby_task.
 */
#include "unk_shop.h"
#include "unk_village.h"
#include "unk_main.h"
#include "unk_effects.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef void (Unk089BACBC::*PMF)();

extern "C" {
extern Unk09CFB898 *D_09CFB898;
extern Unk09B23A98 *D_09B23A98_lobby_task;
extern Unk08A631A0 *D_08A631A0;
extern s32 func_09C1C108(Unk09CFB898 *);
extern s32 func_09C1B600(Unk09CFB898 *);
extern char *func_09ADC408_lobby_task(Unk09B23A98 *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);

static inline s32 is_two(char *e) {
    return *(u8 *)(e + 0x4FB) == 2;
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

static inline void set_next(char *o) {
    PMF pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        *(PMF *)(o + 0x1C) = pm;
    }
}

/* func_09AFC188_lobby_task */
void Unk089BB1EC::vfunc_14() {
    if (this->unk34->unk0 & 1) {
        char *e;
        s32 i;

        if (func_09C1C108(D_09CFB898) != 2) {
            return;
        }
        if (func_09C1B600(D_09CFB898) <= this->unk34->unk1) {
            return;
        }
        i = 0;
        while ((e = func_09ADC408_lobby_task(D_09B23A98_lobby_task, i++)) != 0) {
            if (*(u16 *)(e + 0x1E6) == this->unk34->unk1) {
                if (is_two(e) == 0) {
                    return;
                }
            }
        }
    }
    this->unk38 = 0;
    this->unk3A = func_088900C4(D_08A631A0, 1) & 0xF;
    this->unk3C = this->unk34->unk6 > 20 ? 0 : 0x2E;
    vec_set(&this->unk40, this->unk34->unk4, this->unk34->unk6, this->unk34->unk8, 0.0f);
    this->vfunc_18();
    set_next((char *)this);
}
}
