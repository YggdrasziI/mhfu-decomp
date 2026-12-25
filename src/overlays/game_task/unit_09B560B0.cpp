/* unit_09B560B0: 0x09B560B0-0x09B563B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B560B0_game_task.
 * Owns the jump table jtbl_09C0F830_game_task (0x09C0F830, 19 words; the
 * zero word at 0x09C0F87C after it stays in data).
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B560B0_game_task (game_task.ovl, ULES01213)
 *
 * Update step (meaning is a hypothesis): dispatches on the code returned
 * by func_09AC7908_game_task to virtual slot 0x88. VObj is a placeholder
 * class; field names are their offsets.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern s32 func_09AC9810_game_task(Unk09AC46B0 *p);
extern s32 func_09AC7908_game_task(Unk09AC46B0 *p, s32 *out);
extern void func_09AC9A20_game_task(Unk09AC46B0 *p);
extern void func_09AC9A58_game_task(Unk09AC46B0 *p);
extern void func_09AD50E8_game_task(Unk09AC46B0 *p);
extern void func_09AD4FC0_game_task(Unk09AC46B0 *p, u16 a, u16 b);
extern void func_09AD3B10_game_task(Unk09AC46B0 *p, s32 a1);
extern void func_09AD8550_game_task(Unk09AC46B0 *p);
extern void func_09AD8278_game_task(Unk09AC46B0 *p);
extern void func_09AD8248_game_task(Unk09AC46B0 *p);
extern void func_09B563B0_game_task(Unk09AC46B0 *p);
}

void Unk089BCE3C::func_09B560B0_game_task() {
    Unk089BCE3C_790 *q = &this->unk790;
    s32 out;

    func_09AC9810_game_task(this);
    func_09AD50E8_game_task(this);
    func_09AD4FC0_game_task(this, 0, 1);
    if (q->unkC != 0) {
        q->unkC -= 1;
    }
    switch ((u8)func_09AC7908_game_task(this, &out)) {
    case 1:
    case 2:
        if (this->unk280 == 2) {
            this->vfunc_88(5, 1, 2);
        } else {
            this->vfunc_88(5, 0, 2);
        }
        break;
    case 5:
        if (this->unk298 == 4 && this->unk299 == 4) {
            break;
        }
        this->vfunc_88(4, 4, 2);
        break;
    case 6:
        if (this->unk298 == 4 && this->unk299 == 4) {
            break;
        }
        func_09AC9A20_game_task(this);
        this->vfunc_88(4, 3, 2);
        break;
    case 8:
        if (this->unk298 == 4 && this->unk299 == 4) {
            break;
        }
        func_09AC9A58_game_task(this);
        this->vfunc_88(0, 9, 2);
        break;
    case 10:
        this->vfunc_88(4, 1, 2);
        break;
    case 12:
    case 13:
        this->vfunc_88(4, 1, 2);
        func_09AD3B10_game_task(this, 0);
        break;
    case 14:
        if (this->unk1E8 == 0x4F) {
            break;
        }
        if (this->unk280 == 2) {
            this->vfunc_88(4, 1, 2);
        } else {
            this->vfunc_88(4, 0, 2);
        }
        this->unk4B5 = 0;
        break;
    case 17:
        if (this->unk298 == 4 && this->unk299 == 4) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 5) {
            break;
        }
        func_09AD8550_game_task(this);
        this->vfunc_88(4, 5, 2);
        break;
    case 0:
    case 3:
    case 4:
    case 7:
    case 9:
    case 11:
    case 15:
    case 16:
    case 18:
        break;
    }
    func_09AD8278_game_task(this);
    func_09AD8248_game_task(this);
    func_09B563B0_game_task(this);
    if (this->unk4B7 != 0) {
        func_09B563B0_game_task(this);
        this->unk4B7 = 0;
    }
}
