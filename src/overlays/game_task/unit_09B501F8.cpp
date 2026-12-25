/* unit_09B501F8: 0x09B501F8-0x09B504B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B501F8_game_task.
 * Owns jtbl_09C0F5D0_game_task (8 words) and jtbl_09C0F5F0_game_task
 * (19 words + one zero padding word).
 */

/* func_09B501F8_game_task (game_task.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef int s32;
typedef short s16;
typedef float f32;

extern "C" {
extern s32 func_09AC9810_game_task(Unk09AC46B0 *o);
extern u8 func_09AC7908_game_task(Unk09AC46B0 *o, s32 *out);
extern s32 func_09B4E5B0_game_task(Unk09AC46B0 *o);
extern void func_09B4E5F0_game_task(Unk09AC46B0 *o, s32 a1);
extern void func_09ACC930_game_task(Unk09AC46B0 *o);
extern void func_09AD8278_game_task(Unk09AC46B0 *o);
extern void func_09AD8248_game_task(Unk09AC46B0 *o);
extern void func_09B504B0_game_task(Unk089BCD40 *o);
extern void func_09B4E128_game_task(Unk089BCD40 *o);
extern void func_09B4E260_game_task(Unk089BCD40 *o);

}

void Unk089BCD40::func_09B501F8_game_task() {
    Unk089BCD40_790 *s;
    s32 tmp;

    this->unk4B0 = 1.0f;
    s = &this->unk790;
    func_09AC9810_game_task(this);
    switch (func_09AC7908_game_task(this, &tmp)) {
    case 0:
    case 3:
    case 4:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 13:
    case 15:
    case 16:
    case 18:
        break;
    case 1:
    case 2:
        if (this->unk298 != 5) {
            this->vfunc_88(5, 0, 2);
            if ((u8)func_09B4E5B0_game_task(this) == 1) {
                func_09B4E5F0_game_task(this, 4);
            }
        }
        this->unk4B5 = 0;
        break;
    case 5:
        if ((u8)func_09B4E5B0_game_task(this) == 1) {
            this->vfunc_88(5, 0, 2);
            func_09B4E5F0_game_task(this, 4);
        } else if (this->unk298 != 4 || this->unk299 != 1) {
            this->vfunc_88(4, 1, 2);
            func_09B4E5F0_game_task(this, 5);
        }
        this->unk4B5 = 0;
        break;
    case 12:
    case 14:
        if ((u8)func_09B4E5B0_game_task(this) == 1) {
            this->vfunc_88(5, 0, 2);
            func_09B4E5F0_game_task(this, 4);
        } else {
            if (this->unk280 == 2) {
                this->vfunc_88(4, 0, 2);
            } else {
                this->vfunc_88(4, 3, 2);
            }
            func_09B4E5F0_game_task(this, 5);
        }
        this->unk4B5 = 0;
        break;
    case 17:
        func_09ACC930_game_task(this);
        break;
    }
    if (s->unk6 > 0) {
        s->unk6--;
    }
    if (s->unk6 == 0) {
        switch (this->unk298) {
        case 0:
        case 1:
        case 2:
            this->vfunc_88(5, 0, 2);
            this->unk4B5 = 0;
            break;
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            break;
        }
    }
    func_09AD8278_game_task(this);
    func_09AD8248_game_task(this);
    func_09B504B0_game_task(this);
    if (this->unk4B7 != 0) {
        func_09B504B0_game_task(this);
        this->unk4B7 = 0;
    }
    func_09B4E128_game_task(this);
    func_09B4E260_game_task(this);
}
