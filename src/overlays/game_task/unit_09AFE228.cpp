/* func_09AFE228_game_task: refreshes +0x40C when func_08865BAC accepts the
 * entity, then dispatches func_09B622B0_game_task / func_09B621C8_game_task /
 * func_09B620E8_game_task calls on the state at +0x324. Offsets are raw. */
#include "unk_sound.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern Unk08A62D8C *D_08A62D8C;
extern u8 func_08865BAC(UnkObj_A *);
extern s32 func_0888080C(Unk08A62D8C *arg0, u16 arg1, s32 arg2);
extern s32 func_0888553C(Unk08A62D8C *, s32, u16, s32, u16);
extern void func_09B620E8_game_task(Unk09AC46B0 *p, s32 a, s32 b, s32 c);
extern void func_09B621C8_game_task(Unk09AC46B0 *p, s32 a, s32 b, s32 c);
extern void func_09B622B0_game_task(Unk09AC46B0 *p, s32 a, s32 b);
}

void Unk089BD130::func_09AFE228_game_task() {
    if ((u8)func_08865BAC(this) == 1) {
        this->unk40C = func_0888080C(D_08A62D8C, this->unk29A, 1);
    }
    switch (this->unk324) {
    case 0x3E9:
        break;
    case 0x3ED:
        func_09B622B0_game_task(this, 0xB0, 0x7);
        func_09B621C8_game_task(this, 0x1C, 0x1A, 0);
        func_09B621C8_game_task(this, 0xD4, 0x1A, 0);
        break;
    case 0x3EE:
        func_09B622B0_game_task(this, 0x4, 0x8);
        func_09B622B0_game_task(this, 0xB2, 0x9);
        func_09B621C8_game_task(this, 0x5C, 0x1C, 0);
        func_09B621C8_game_task(this, 0xCE, 0x1C, 0);
        break;
    case 0x3EF:
        func_09B622B0_game_task(this, 0xA, 0x6);
        func_09B621C8_game_task(this, 0x1A, 0x1A, 0);
        break;
    case 0x3F0:
        func_09B622B0_game_task(this, 0x26, func_0888553C(D_08A62D8C, 0x22, 0x6, 0x23, 0));
        func_09B622B0_game_task(this, 0x80, func_0888553C(D_08A62D8C, 0x23, 0x6, 0x24, 0));
        func_09B622B0_game_task(this, 0xB6, func_0888553C(D_08A62D8C, 0x24, 0x6, 0x9, 0x2));
        func_09B622B0_game_task(this, 0xEE, 0xD);
        func_09B622B0_game_task(this, 0x15E, 0x7);
        func_09B621C8_game_task(this, 0x44, 0x1A, 0);
        func_09B621C8_game_task(this, 0xB2, 0x1A, 0);
        func_09B621C8_game_task(this, 0x11E, 0x1C, 0);
        func_09B621C8_game_task(this, 0x4E, 0x19, 0);
        break;
    case 0x3F6:
        func_09B620E8_game_task(this, 0x7E, 0x4C, 0);
        func_09B620E8_game_task(this, 0xB0, 0x4C, 0);
        func_09B620E8_game_task(this, 0xDC, 0x4C, 0);
        func_09B622B0_game_task(this, 0x18, func_0888553C(D_08A62D8C, 0xE, 0x4, 0x11, 0x4));
        func_09B622B0_game_task(this, 0xB4, func_0888553C(D_08A62D8C, 0x10, 0x3, 0x11, 0x3));
        func_09B622B0_game_task(this, 0x12C, func_0888553C(D_08A62D8C, 0xE, 0x3, 0xF, 0x3));
        func_09B622B0_game_task(this, 0x174, func_0888553C(D_08A62D8C, 0x11, 0x3, 0x10, 0x3));
        func_09B622B0_game_task(this, 0x1DC, func_0888553C(D_08A62D8C, 0xE, 0x3, 0xF, 0x3));
        func_09B622B0_game_task(this, 0x258, func_0888553C(D_08A62D8C, 0xE, 0x3, 0x10, 0x3));
        func_09B621C8_game_task(this, 0x22, 0x1C, 0);
        func_09B621C8_game_task(this, 0xFE, 0x1A, 0);
        func_09B621C8_game_task(this, 0x1BE, 0x1A, 0);
        func_09B621C8_game_task(this, 0x1A4, 0x19, 0);
        func_09B621C8_game_task(this, 0x1B8, 0x19, 0);
        func_09B621C8_game_task(this, 0x80, 0x14, 0);
        func_09B621C8_game_task(this, 0x122, 0x15, 0);
        break;
    case 0x404:
        func_09B621C8_game_task(this, 0xC, 0x13, 0);
        func_09B622B0_game_task(this, 0x30, 0);
        func_09B621C8_game_task(this, 0x32, 0x15, 0);
        func_09B621C8_game_task(this, 0x78, 0x13, 0);
        break;
    }
}
