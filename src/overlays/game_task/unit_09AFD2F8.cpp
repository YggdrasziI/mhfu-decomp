/* unit_09AFD2F8: 0x09AFD2F8-0x09AFD858, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFD2F8_game_task.
 */
#include "unk_sound.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09AFD2F8_game_task: refreshes the state copy at +0x790+0x6 from
 * +0x324 and dispatches func_09ACB520_game_task / func_09B15170_game_task
 * calls per state (same shape as func_09AF83C0_game_task). Offsets are raw.
 * Owns the jump table at 0x09C0D9A8 (32 words, states 0x3E9-0x408). */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern Unk08A62D8C *D_08A62D8C;
extern u8 func_08865BAC(UnkObj_A *);
extern s32 func_0888080C(Unk08A62D8C *arg0, u16 arg1, s32 arg2);
extern s32 func_0888553C(Unk08A62D8C *, s32, u16, s32, u16);
extern s32 func_09ACB520_game_task(Unk09AC46B0 *p, s32 n, s32 a, s32 b);
extern void func_09B15170_game_task(Unk09AC46B0 *, s32, s32);
}

void Unk089BC854::func_09AFD2F8_game_task() {
    Unk089BC854_790 *s = &this->unk790;

    if ((u8)func_08865BAC(this) == 1) {
        if (this->unk1E8 == 0x50) {
            this->unk40C = func_0888080C(D_08A62D8C, this->unk29A, 2);
        } else {
            this->unk40C = func_0888080C(D_08A62D8C, this->unk29A, 1);
        }
    }
    if (this->unk324 != s->unk6) {
        s->unk6 = this->unk324;
    }
    switch (s->unk6) {
    case 0x3E9:
    case 0x3EA:
    case 0x3EB:
        func_09B15170_game_task(this, 0, 0);
        break;
    case 0x3ED:
        func_09ACB520_game_task(this, 4, func_0888553C(D_08A62D8C, 0xD, 1, 0xD, 1), 0);
        break;
    case 0x3EE:
        func_09ACB520_game_task(this, 4, 4, 0);
        func_09ACB520_game_task(this, 4, 5, 0);
        func_09B15170_game_task(this, 0, 0);
        break;
    case 0x3EF:
        func_09ACB520_game_task(this, 4, 5, 0);
        break;
    case 0x3F0:
        func_09ACB520_game_task(this, 4, 1, 0);
        func_09ACB520_game_task(this, 0x3C, 1, 0);
        func_09ACB520_game_task(this, 0x78, 1, 0);
        func_09ACB520_game_task(this, 0xB4, 1, 0);
        func_09ACB520_game_task(this, 0xF0, 1, 0);
        break;
    case 0x3F1:
        func_09ACB520_game_task(this, 4, 3, 0);
        func_09ACB520_game_task(this, 0x10, 3, 0);
        break;
    case 0x3F2:
        func_09B15170_game_task(this, 0, 0);
        func_09ACB520_game_task(this, 4, 5, 0);
        break;
    case 0x3F3:
        func_09ACB520_game_task(this, 4, 6, 0);
        func_09ACB520_game_task(this, 0x1C, 7, 0);
        func_09B15170_game_task(this, 0, 0);
        func_09ACB520_game_task(this, 4, 5, 0);
        if (this->unk298 == 3 && this->unk299 == 6) {
            func_09ACB520_game_task(this, 0x18, 9, 0);
        }
        break;
    case 0x3F4:
        func_09ACB520_game_task(this, 4, 9, 0);
        func_09B15170_game_task(this, 0, 0);
        break;
    case 0x3F5:
        func_09ACB520_game_task(this, 4, 0xA, 0);
        break;
    case 0x3F6:
        func_09ACB520_game_task(this, 4, 0xB, 0);
        func_09ACB520_game_task(this, 4, 5, 0);
        break;
    case 0x3F7:
        func_09ACB520_game_task(this, 4, 8, 0);
        break;
    case 0x3F8:
        func_09ACB520_game_task(this, 4, 0xC, 0);
        break;
    case 0x3F9:
        func_09ACB520_game_task(this, 0x16, 5, 0);
        func_09ACB520_game_task(this, 0x20, 2, 0);
        break;
    case 0x3FA:
        func_09ACB520_game_task(this, 4, 9, 0);
        func_09ACB520_game_task(this, 0x14, 2, 0);
        func_09ACB520_game_task(this, 0x10, 5, 0);
        break;
    case 0x3FB:
        func_09ACB520_game_task(this, 4, func_0888553C(D_08A62D8C, 0xD, 1, 0xD, 1), 0);
        break;
    case 0x3FC:
        func_09ACB520_game_task(this, 4, 8, 0);
        break;
    case 0x3FD:
        func_09ACB520_game_task(this, 4, 0xA, 0);
        func_09ACB520_game_task(this, 0xC, 5, 0);
        break;
    case 0x3FE:
        func_09ACB520_game_task(this, 4, 5, 0);
        func_09ACB520_game_task(this, 0x32, 2, 0);
        func_09ACB520_game_task(this, 0x4C, 3, 0);
        break;
    case 0x406:
        func_09ACB520_game_task(this, 2, 0xB, 0);
        func_09ACB520_game_task(this, 0x70, 4, 0);
        func_09ACB520_game_task(this, 0x88, 7, 0);
        func_09ACB520_game_task(this, 0x98, 0xF, 0);
        func_09B15170_game_task(this, 0, 0);
        break;
    case 0x407:
        func_09ACB520_game_task(this, 0x16, 0xF, 0);
        func_09B15170_game_task(this, 0, 0);
        break;
    case 0x408:
        func_09ACB520_game_task(this, 0x68, 5, 0);
        func_09B15170_game_task(this, 0, 0);
        break;
    }
}
