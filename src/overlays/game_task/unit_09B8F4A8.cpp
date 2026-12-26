/* unit_09B8F4A8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8F4A8_game_task.
 */
#include "unk_lists.h"
#include "unk_monsters.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk09C121B0 *D_09C121B0_game_task;
extern s32 D_09C06DF8_game_task[];
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

void Unk089BD770::vfunc_24() {
    char *e;

    e = get_entry(D_09C121B0_game_task, this->unk15);
    switch (this->unkD) {
    default:
        if (*(u16 *)(e + 0x324) == this->unkC2 && this->unk14 != 0) {
            return;
        }
        this->unk14 = 0;
        {
            {
                PMF pm = &Unk09C18FD0_502C::vfunc_28;
                if (pm) {
                    this->unk78 = pm;
                }
            }
        }
        break;
    case 9:
    case 0x1B:
    case 0x23:
        this->unk1D = 0x63;
        if (*(u16 *)(e + 0x324) == this->unkC2 && this->unk14 != 0) {
            break;
        }
        this->unk14 = 0;
        {
            {
                PMF pm = &Unk09C18FD0_502C::vfunc_28;
                if (pm) {
                    this->unk78 = pm;
                }
            }
        }
        break;
    case 0xB:
    case 0x22:
        if (*(u16 *)(e + 0x324) == 0x3F9) {
            this->unk1D = 0x63;
        } else if (*(u16 *)(e + 0x324) == 0x3F3) {
            if ((u8)func_08864408((UnkObj_A_80 *)(e + 0x80), 0, 4.0f) != 0) {
                if (this->unk8A == 0) {
                    this->unk8A += 1;
                    if (this->unkD == 0xB) {
                        this->unk26 = 5;
                    } else {
                        this->unk26 = 0xE;
                    }
                    this->unk34 = D_09C06DF8_game_task[this->unk26];
                    this->unk1D = 8;
                    this->unkD4 = *(f32 *)(e + 0x220);
                    vec_copy((Vec *)(e + 0x200), (Vec *)(&this->unk40));
                    this->unk40.y = *(f32 *)(e + 0x2CC);
                }
            }
        } else {
            this->unk14 = 0;
            {
                {
                    PMF pm = &Unk09C18FD0_502C::vfunc_28;
                    if (pm) {
                        this->unk78 = pm;
                    }
                }
            }
        }
        if (this->unk14 == 0) {
            this->unk14 = 0;
            {
                {
                    PMF pm = &Unk09C18FD0_502C::vfunc_28;
                    if (pm) {
                        this->unk78 = pm;
                    }
                }
            }
        }
        break;
    }
}

}
