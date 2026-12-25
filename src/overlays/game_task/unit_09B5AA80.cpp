/* unit_09B5AA80: 0x09B5AA80-0x09B5ACC8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5AA80_game_task.
 */

/* func_09B5AA80_game_task (game_task.ovl, ULES01213)
 *
 * Update step (meaning is a hypothesis): sets the float at +0x4B0 to 1.0,
 * dispatches on the code returned by func_09AC7908_game_task (jump table
 * jtbl_09C0F9A8_game_task, 19 words) to virtual slot 0x88, then runs the
 * common tail. VObj is a placeholder class; field names are their offsets.
 */

#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef int s32;
typedef float f32;

extern "C" {
extern s32 func_09AC9810_game_task(Unk09AC46B0 *p);
extern s32 func_09AC7908_game_task(Unk09AC46B0 *p, s32 *out);
extern void func_09AC9A20_game_task(Unk09AC46B0 *p);
extern void func_09ACC930_game_task(Unk09AC46B0 *p);
extern void func_09AD8278_game_task(Unk09AC46B0 *p);
extern void func_09AD8248_game_task(Unk09AC46B0 *p);
extern void func_09B5ACC8_game_task(Unk09AC46B0 *p);
}

void Unk089BCF38::func_09B5AA80_game_task() {
    s32 out;

    this->unk4B0 = 1.0f;
    func_09AC9810_game_task(this);
    switch ((u8)func_09AC7908_game_task(this, &out)) {
    case 1:
    case 2:
        if (this->unk280 == 2) {
            this->vfunc_88(5, 2, 2);
        } else {
            this->vfunc_88(5, 0, 2);
        }
        this->unk4B5 = 0;
        break;
    case 5:
        if (this->unk298 == 4 && this->unk299 == 1) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 4) {
            break;
        }
        this->vfunc_88(4, 1, 2);
        break;
    case 6:
        if (this->unk298 == 4 && this->unk299 == 1) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 4) {
            break;
        }
        func_09AC9A20_game_task(this);
        this->vfunc_88(4, 3, 2);
        break;
    case 12:
    case 13:
        if (this->unk280 == 2) {
            this->vfunc_88(4, 1, 2);
        }
        break;
    case 14:
        if (this->unk280 == 2) {
            this->vfunc_88(4, 0, 2);
        }
        break;
    case 17:
        func_09ACC930_game_task(this);
        break;
    case 15:
    case 16:
        if (this->unk280 == 2) {
            this->vfunc_88(4, 4, 2);
        }
        break;
    case 0:
    case 3:
    case 4:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 18:
        break;
    }
    func_09AD8278_game_task(this);
    func_09AD8248_game_task(this);
    func_09B5ACC8_game_task(this);
    if (this->unk4B7 != 0) {
        func_09B5ACC8_game_task(this);
        this->unk4B7 = 0;
    }
}
