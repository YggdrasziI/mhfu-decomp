/* unit_09B1CC70: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1CC70_game_task.
 * Its jump table jtbl_09C0E468_game_task (19 words) stays in data.
 */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern "C" {
extern s32 func_09AC7908_game_task(Unk09AC46B0 *p, s32 *out);
extern void func_09AC8630_game_task(Unk09AC46B0 *p, unsigned short a, unsigned short b);
extern void func_09AD3B10_game_task(Unk09AC46B0 *p, s32 a1);
extern void func_09ACC930_game_task(Unk09AC46B0 *p);
extern void func_09AD8278_game_task(Unk09AC46B0 *p);
extern void func_09AD8248_game_task(Unk09AC46B0 *p);
extern void func_09B1CD58_game_task(Unk09AC46B0 *p);
}

void Unk089BCA4C::vfunc_7C() {
    s32 out;

    this->unk4B6 = 2;
    if (this->unk790.unk4 != 0) {
        this->unk4C0 = 10;
    }
    switch ((u8)func_09AC7908_game_task(this, &out)) {
    case 1:
        func_09AC8630_game_task(this, 5, 0);
        break;
    case 12:
    case 13:
        func_09AC8630_game_task(this, 4, 0);
        func_09AD3B10_game_task(this, 0);
        break;
    case 17:
        func_09ACC930_game_task(this);
        break;
    case 0:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 14:
    case 15:
    case 16:
    case 18:
        break;
    }
    func_09AD8278_game_task(this);
    func_09AD8248_game_task(this);
    func_09B1CD58_game_task(this);
    if (this->unk4B7 != 0) {
        func_09B1CD58_game_task(this);
        this->unk4B7 = 0;
    }
}
