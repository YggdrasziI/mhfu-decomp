/* unit_09A869C8: 0x09A869C8-0x09A86C10, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A869C8_game_task.
 */
#include "unk_objects.h"

/* func_09A869C8_game_task (game_task.ovl, ULES01213) */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;
typedef unsigned long long u64;

extern "C" u8 func_088D6A1C(UnkObj_A *, u8);
extern "C" u8 func_088DAE98(UnkObj_A *, s32);

void Unk089BB330::func_09A869C8_game_task() {
    s32 n;

    if (this->unk3D6 <= 0) {
        this->unk3D4 = 0;
    }
    n = (s32)this->unk11C8 + this->unk38A;
    n += *(s8 *)((char *)this + 0x3D4);
    if (this->unk11D8 == 5) {
        n += 20;
    }
    if ((bool)(this->unk11E0 & 0x400000) == 1) {
        n += 20;
    }
    if ((bool)(this->unk11E0 & 0x20000000) == 1) {
        n += 30;
    }
    if ((bool)(this->unk11E0 & 0x80000000) == 1) {
        n += this->unk15CD * 10;
    }
    if ((u8)func_088D6A1C((UnkObj_A *)((char *)this->unk1214), 0xC0) == 1) {
        n += 40;
    }
    if ((bool)(this->unk11E0 & 0x100000000LL) == 1) {
        n += 50;
    }
    if ((u8)func_088DAE98(this, 2) == 1) {
        switch (this->unk5F7[1]) {
        case 1:
            n = (s32)(1.1f * (f32)n);
            break;
        case 2:
        case 3:
            n = (s32)(1.15f * (f32)n);
            break;
        case 4:
            n = (s32)(1.2f * (f32)n);
            break;
        }
    }
    if (n <= 0) {
        n = 1;
    }
    this->unk420 = n;
    this->unk380 = (f32)this->unk420 / 100.0f;
}
