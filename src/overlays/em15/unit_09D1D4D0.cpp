/* unit_09D1D4D0: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D4D0_em15.
 * Owns jump tables jtbl_09D31A10_em15 (12 words) and jtbl_09D31A40_em15 (8 words).
 */
#include "unk_quest.h"
#include "unk_game.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern Unk089CC438 *D_089CC438;
extern f32 D_09BCC5A8_game_task[];
extern u16 D_09CE4808_game_sub[];

extern void func_09AD0FA8(UnkObj_A *p);
extern void func_09AC73B0(UnkObj_A *p, s32 a1);
extern s32 func_0886A58C(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern void func_09ADA340(UnkObj_A *p);
extern void func_09AC8690(UnkObj_A *arg0, u16 arg1, u16 arg2, u8 arg3);
extern void func_09ACC480(Unk09AC46B0 *p);
extern void func_09ACC558(Unk09AC46B0 *p);
extern void func_09ACC640(Unk09AC46B0 *p);
extern void func_09ACC728(Unk09AC46B0 *p);
extern void func_09ACC7B8(Unk09AC46B0 *p);
extern void func_09ACC8A0(Unk09AC46B0 *p);
extern void func_09ACC930(Unk09AC46B0 *p);
extern void func_09AD0918(UnkObj_A *p);
extern void func_09D1D850_em15(Unk089BBC84 *p, u16 a1, u8 a2);
/* The definition takes a u16 (its code needs it); with u16 here the call would
 * add an `andi 0xffff` that the original does not have. */
extern void func_09D1DAD8_em15(Unk089BBC84 *p, u16 a1, u8 a2);
extern void func_09D1DD40_em15(Unk09AC46B0 *p, u16 a1, u8 a2);
extern void func_09D1E2C8_em15(Unk089BBC84 *p, u16 a1, u8 a2);
}

static inline u16 cur_quest(void) {
    u8 idx = D_089CC438->unk6AF10;
    u16 k = D_09CE4808_game_sub[idx];
    return (k != 0xFFFF) ? k : idx;
}

void Unk089BBC84::vfunc_88(unsigned short a1, unsigned short a2, unsigned char a3) {
    if (this->unk6DB != 0) {
        func_09AD0FA8(this);
    } else if (a3 == 3 || a3 == 4) {
        return;
    }
    func_09AC73B0(this, 0);
    switch (a1) {
    case 0:
        func_09D1D850_em15(this, a2, a3);
        break;
    case 1:
        func_09D1DAD8_em15(this, a2, a3);
        break;
    case 2:
        func_09D1DD40_em15(this, a2, a3);
        break;
    case 3:
        func_09D1E2C8_em15(this, a2, a3);
        break;
    case 5:
        if (a2 == 3) {
            if (func_0886A58C(D_08A62C7C, this) != 0) {
                func_09ADA340(this);
            }
        }
        this->unk4B0 = 1.0f;
        func_09AC8690(this, a1, a2, a3);
        break;
    case 4:
        switch (a2) {
        case 10:
            func_09ACC7B8(this);
            break;
        case 11:
        case 14:
            func_09ACC728(this);
            break;
        case 12:
        case 17:
            func_09AD0918(this);
            break;
        case 15:
            func_09ACC558(this);
            break;
        case 16:
            func_09ACC640(this);
            break;
        case 18:
        case 19:
        case 20:
            func_09ACC8A0(this);
            break;
        case 21:
            func_09ACC930(this);
            break;
        }
        this->unk4B0 = 1.0f;
        func_09AC8690(this, a1, a2, a3);
        break;
    case 6:
        switch (a2) {
        case 4:
            func_09ACC480(this);
            break;
        }
    case 7:
        if (a2 == 0x10) {
            this->unk200.y = D_09BCC5A8_game_task[this->unk29A];
            this->unk280 = 2;
            if (cur_quest() == 0x16) {
                a2 = 0;
            }
        }
        func_09AC8690(this, a1, a2, a3);
        break;
    }
}
