/* unit_09AAED10: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAED10_lobby_task.
 */
#include "unk_main.h"
#include "unk_game.h"
#include "unk_classes.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern Unk089CC438 *D_089CC438;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_08865CEC(UnkObj_A *, s16);
extern u8 func_08865CB8(UnkObj_A *, s32, s32);
extern void func_09AAF0B0_lobby_task(UnkObj_A *, s32, s32, s32);
extern s32 func_09AB07D8_lobby_task(UnkObj_A *);
extern void func_09AB07E8_lobby_task(UnkObj_A *, char *, s32);
}

void Unk089BAF3C::vfunc_6C(unsigned short a1, unsigned short a2, int a3) {
    this->unk460 = this->unk298;
    this->unk461 = this->unk299;
    this->unk298 = a1;
    this->unk299 = a2;
    this->unk1D5 = 0;
    this->unk1D6 = 0;
    this->unk1D7 = 0;
    this->unk322 = func_088900C4(D_08A631A0, 1);
    this->unk410 &= ~4;
    if (((u16)a3 & 1) == 0) {
        this->unk80.unk128[0] = 0;
        this->unk80.unk138[0] = 0;
        this->unk80.unk130[0] = 0;
        this->unk80.unk128[1] = 0;
        this->unk80.unk138[1] = 0;
        this->unk80.unk130[1] = 0;
        this->unk80.unk128[2] = 0;
        this->unk80.unk138[2] = 0;
        this->unk80.unk130[2] = 0;
        this->unk80.unk128[3] = 0;
        this->unk80.unk138[3] = 0;
        this->unk80.unk130[3] = 0;
    }
    func_08865CEC(this, 0);
    this->unk288 &= 0x80100;
    this->unk28C = 0;
    this->unk80.unk10[0].unk4 = 2.0f;
    this->unk80.unk10[1].unk4 = 2.0f;
    if (this->unk1E6 != D_089CC438->unk28) {
        if (func_08865CB8(this, 0, 0) == 0) {
            return;
        }
        if (this->unk324[0] != 1) {
            func_09AAF0B0_lobby_task(this, 0, 4, 0);
        }
    }
    if (func_09AB07D8_lobby_task(this) != 0) {
        func_09AB07E8_lobby_task(this, 0, 0);
    }
}
