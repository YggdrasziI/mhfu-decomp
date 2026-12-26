/* unit_09B0E840: 0x09B0E840-0x09B0E8C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0E840_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B0E840_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AC8630_game_task(UnkObj_A *, unsigned short, unsigned short);
extern void func_09ACF500_game_task(Unk09AC46B0 *p);
}

void Unk089BC758::vfunc_74() {
    func_09AC5228_game_task(this, 1, 0, 0);
    this->unk280 = 0;
    func_09AC8630_game_task(this, 0, 1);
    this->unk2E4 = 50;
    this->unk41E = 50;
    this->unk4B5 = 1;
    this->unk790.unkC = 0;
    this->unk790.unkE = 0;
    this->unk790.unk10 = this->unk200.x;
    this->unk790.unk14 = 0;
    this->unk790.unk18 = this->unk200.y;
    func_09ACF500_game_task(this);
    this->unk4B4 = 5;
}
