/* unit_09B9FE40: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9FE40_game_task.
 * Owns the pointer to virtual member {0, 0x20, 0} (C::v6) at 0x09C0BA80, 12
 * bytes, 8-aligned.
 */
#include "unk_main.h"
#include "unk_lists.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760;
extern s16 D_09C0BA58_game_task[];

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Unk09D19760_19BC0 *func_09C336F0(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8(Unk09D19760_19BC0 *p, Unk089BDAF4 *v);
extern void func_09BA05D0_game_task(void);

static inline void set_pm(Unk089BDAF4 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_20;
    if (pm) {
        o->unk4C = pm;
    }
}

#define SPREAD(k) ((s32)(0.5f + 65536.0f * ((k) * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200)) / 360.0f))

void Unk089BDAF4::func_09B9FE40_game_task() {
    s16 i;
    s16 n;
    Unk089BDAF4_60 *e;

    this->unk38 = 0;
    n = D_09C0BA58_game_task[this->unk24];
    e = this->unk60;
    func_09BA05D0_game_task();
    for (i = 0; i < n; i++) {
        e->unk30 = 1.0f;
        e->unk2 = 0;
        switch (this->unk24) {
        case 0:
            e->unk30 = this->unk3C;
            e->unk3A = 0xFFFF & SPREAD(0.09f);
            break;
        case 1:
            e->unk30 = this->unk3C;
            e->unk3A = func_088900C4(D_08A631A0, 1);
            e->unk3C = 0xFFFF & SPREAD(0.001f);
            break;
        }
        e->unk40 = func_09C336F0(D_09D19760, 1, 0xD, 0);
        if (e->unk40 != 0) {
            e->unk40->unk20 = i;
            func_09C56DF8(e->unk40, this);
        }
        e++;
    }
    set_pm(this);
}

}
