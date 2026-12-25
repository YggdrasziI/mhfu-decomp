/* func_09AE3580_game_task (game_task.ovl, ULES01213)
 *
 * Update step (meaning is a hypothesis): decrements the counter at +0x7AC,
 * then dispatches on the code returned by func_09AC7908_game_task (jump
 * table jtbl_09C0D380_game_task, 19 words) to virtual slot 0x88. VObj is a
 * placeholder class; field names are their offsets.
 */

#include "unk_objects.h"
#include "unk_kinds.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern u8 func_08865CB8(Unk09AC46B0 *, s32, s32);
extern s32 func_09AC7908_game_task(Unk09AC46B0 *p, s32 *out);
extern void func_09AC9A20_game_task(Unk09AC46B0 *p);
extern void func_09AC9A58_game_task(Unk09AC46B0 *p);
extern void func_09ACC558_game_task(Unk09AC46B0 *p);
extern void func_09ACC930_game_task(Unk09AC46B0 *p);
extern void func_09AD3B10_game_task(Unk09AC46B0 *p, s32 a1);
extern void func_09AD8550_game_task(Unk09AC46B0 *p);
extern void func_09AD8278_game_task(Unk09AC46B0 *p);
extern void func_09AD8248_game_task(Unk09AC46B0 *p);
extern void func_09AE39A0_game_task(Unk09AC46B0 *p);
}

void Unk089BC170::func_09AE3580_game_task() {
    s32 out;
    Unk089BC170_790 *s;

    s = &this->unk790;
    if (s->unk1C != 0) {
        s->unk1C--;
    }
    switch ((u8)func_09AC7908_game_task(this, &out)) {
    case 1:
    case 2:
        if (this->unk280 == 2) {
            this->vfunc_88(5, 0, 2);
        } else {
            this->vfunc_88(5, 1, 2);
        }
        break;
    case 5:
        if (this->unk298 == 4 && this->unk299 == 1) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 2) {
            break;
        }
        this->vfunc_88(4, 2, 2);
        break;
    case 6:
        if (this->unk298 == 4 && this->unk299 == 1) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 2) {
            break;
        }
        func_09AC9A20_game_task(this);
        this->vfunc_88(4, 3, 2);
        break;
    case 7:
        this->vfunc_88(4, 2, 2);
        break;
    case 8:
        if (this->unk298 == 4 && this->unk299 == 1) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 2) {
            break;
        }
        func_09AC9A58_game_task(this);
        this->vfunc_88(0, 10, 2);
        break;
    case 10:
        this->unk4B6 = 0;
        func_09ACC558_game_task(this);
        if (this->unk280 == 2) {
            this->vfunc_88(4, 2, 2);
        } else {
            this->vfunc_88(4, 1, 2);
        }
        break;
    case 12:
        if (this->unk280 == 2) {
            this->vfunc_88(4, 2, 2);
        } else if (func_08865CB8(this, 4, 0) != 0) {
            this->vfunc_88(4, 1, 2);
        } else {
            this->vfunc_88(4, 0, 2);
        }
        break;
    case 13:
        if (this->unk280 == 2) {
            this->vfunc_88(4, 2, 2);
        } else {
            this->vfunc_88(4, 1, 2);
        }
        func_09AD3B10_game_task(this, 0);
        break;
    case 17:
        if (this->unk1E8 == 5) {
            if (this->unk298 == 4 && this->unk299 == 5) {
                break;
            }
            if (this->unk298 == 4 && this->unk299 == 1) {
                break;
            }
            if (this->unk298 == 4 && this->unk299 == 2) {
                break;
            }
            func_09AD8550_game_task(this);
            this->vfunc_88(4, 5, 2);
        } else {
            func_09ACC930_game_task(this);
        }
        break;
    case 0:
    case 3:
    case 4:
    case 9:
    case 11:
    case 14:
    case 15:
    case 16:
    case 18:
        break;
    }
    func_09AD8278_game_task(this);
    func_09AD8248_game_task(this);
    func_09AE39A0_game_task(this);
    if (this->unk4B7 != 0) {
        func_09AE39A0_game_task(this);
        this->unk4B7 = 0;
    }
}
