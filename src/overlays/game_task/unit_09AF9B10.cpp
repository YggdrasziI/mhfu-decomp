/* unit_09AF9B10: 0x09AF9B10-0x09AF9C60, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF9B10_game_task.
 */
#include "unk_kinds.h"
#include "unk_sound.h"

/* func_09AF9B10_game_task (game_task.ovl, ULES01213): resets the halfwords
 * at 0x35E/0x2BA (99) and 0x46C/0x7D0/0x7D2, calls func_09AC8630_game_task,
 * calls func_09AC5228_game_task with 2 (state 0) or 1 (states 1 and 2),
 * copies the vector at 0x200 to 0x2D0 and to the sub-block at 0x7A0, sets
 * scales and flags, calls virtual slot 0xF4 and stores the result of
 * func_0888080C at 0x40C. VObj is a placeholder class.
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;

extern Unk08A62D8C *D_08A62D8C;
extern "C" s32 func_0888080C(Unk08A62D8C *arg0, u16 arg1, s32 arg2);
extern "C" void func_09AC5228_game_task(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern "C" void func_09AC8630_game_task(Unk089BC464 *p, u16 a, u16 b);

void Unk089BC464::vfunc_74() {
    Unk089BC464_790_10 *sub;

    this->unk35E = 99;
    this->unk2BA = 99;
    this->unk46C = 0;
    this->unk790.unk40 = 0;
    this->unk790.unk42 = 0;
    sub = &this->unk790.unk10;
    func_09AC8630_game_task(this, 0, 0);
    switch (this->unk46C) {
    case 0:
        func_09AC5228_game_task(this, 2, 0, 0);
        break;
    case 1:
    case 2:
        func_09AC5228_game_task(this, 1, 0, 0);
        break;
    }
    this->unk2D0 = this->unk200.x;
    this->unk2D4 = this->unk200.y;
    this->unk2D8 = this->unk200.z;
    this->unk320 = this->unk1F4;
    this->unk280 = 0;
    this->unk414 = 0;
    this->unk2E4 = 200;
    this->unk41E = 200;
    this->unk220.x = 1.0f;
    this->unk220.y = 1.0f;
    this->unk220.z = 1.0f;
    this->unk4B5 = 0;
    this->unk4B6 = 1;
    sub->unk10 = this->unk200.x;
    sub->unk14 = this->unk200.y;
    sub->unk18 = this->unk200.z;
    sub->unk20 = this->unk1F4;
    sub->unk24 = 0;
    sub->unk26 = 0;
    this->vfunc_F4();
    this->unk40C = func_0888080C(D_08A62D8C, this->unk29A, 1);
    this->unk790.unk0 = 1;
}
