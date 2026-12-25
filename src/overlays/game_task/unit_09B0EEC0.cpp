/* unit_09B0EEC0: 0x09B0EEC0-0x09B0F040, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0EEC0_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"
#include "unk_kinds.h"

/* func_09B0EEC0_game_task: refreshes the state copy at +0x796 from +0x324
 * and dispatches keyed calls for states 0x3EA and 0x3EB. Offsets are raw. */
#pragma optimize_for_size off

typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern u8 func_08864408(UnkObj_A_80 *, s32, float);
extern void func_09C6F220(Unk09AC46B0 *, s32, s32);
extern void func_09C8A430(float, char *, s32, s32);
}

void Unk089BC758::func_09B0EEC0_game_task() {
    if (this->unk324 != this->unk790.unk6) {
        this->unk790.unk6 = this->unk324;
    }
    switch (this->unk790.unk6) {
    case 0x3EA:
        if (func_08864408(&this->unk80, 0, 6.0f)) {
            if (D_089CC438->unk1C % 12 == 1) {
                func_09C8A430(0.2f, (char *)this, 2, 5);
            }
        }
        if (func_08864408(&this->unk80, 0, 4.0f)) {
            if (D_089CC438->unk1C % 12 == 0) {
                func_09C8A430(0.2f, (char *)this, 3, 5);
            }
        }
        break;
    case 0x3EB:
        if (func_08864348(&this->unk80, 0, 16.0f)) {
            func_09C6F220(this, 0x10, 7);
        }
        if (func_08864348(&this->unk80, 0, 46.0f)) {
            func_09C8A430(1.0f, (char *)this, 0x1C, 0);
            func_09C8A430(1.0f, (char *)this, 0x1C, 1);
        }
        break;
    }
}
