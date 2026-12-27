/* unit_09A87930: 0x09A87930-0x09A87C78, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A87930_game_task.
 */

#include "unk_objects.h"
#include "unk_nodes.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned long long u64;

extern "C" {

extern s32 func_09A6CA50_game_task(Unk09A652A0 *, u16, u16);
extern u8 func_088DAE98(Unk09A652A0 *, s32);

}

/* func_09A87930_game_task */
u8 Unk089BB330::vfunc_7C() {
    if (this->unk3B8[0] < 0) {
        this->unk13C8 = 0;
    }
    if (this->unk3CA == 11) {
        this->unk13C8 = 0;
    }
    if (this->unk3CA == 14) {
        this->unk13C8 = 0;
    }
    if (this->unk3CA == 15) {
        this->unk13C8 = 0;
    }
    if (this->unk3CA == 16) {
        this->unk13C8 = 0;
    }
    if (this->unk3CA == 21) {
        this->unk13C8 = 0;
    }
    if (this->unk3CE & 0xC0) {
        this->unk13C8 = 0;
    }
    if (this->unk2F0 != 0 && this->unk2F0->unkC == 9 && this->unk2F0->unkD == 0x38 && this->unk2F0->unk10 == this) {
        this->unk13C8 = 0;
    }
    if ((u8)func_09A6CA50_game_task(this, *(u16 *)&this->unk1F4, this->unk360) == 0) {
        this->unk13C8 = 0;
    }
    if (this->unk280 == 1 && (u32)(this->unk3CA - 5) < 2) {
        this->unk13C8 = 0;
    }
    if ((bool)(this->unk11E0 & 0x400000000LL) == 1 && (u32)(this->unk3CA - 5) < 2) {
        this->unk13C8 = 0;
    }
    if ((u8)func_088DAE98(this, 0x10) == 1 && this->unk5F7[4] > 0 && this->unk3CA == 6) {
        this->unk13C8 = 0;
    }
    if ((u8)func_088DAE98(this, 0x10) == 1 && this->unk5F7[4] >= 2 && this->unk3CA == 5) {
        this->unk13C8 = 0;
    }
    if ((u8)func_088DAE98(this, 0x10) == 1 && this->unk5F7[4] >= 3 && this->unk3CA == 7) {
        this->unk13C8 = 0;
    }
    if ((bool)(this->unk11E0 & 0x800000000LL) == 1 && (u32)(this->unk3CA - 0x16) < 9) {
        this->unk13C8 = 0;
    }
    if ((u8)func_088DAE98(this, 0x200) == 1 && this->unk5F7[11] > 0 && (u32)(this->unk3CA - 0x16) < 4) {
        this->unk13C8 = 0;
    }
    if ((u8)func_088DAE98(this, 0x200) == 1 && this->unk5F7[11] >= 2 && (u32)(this->unk3CA - 0x1A) < 5) {
        this->unk13C8 = 0;
    }
    if ((u8)func_088DAE98(this, 0x1000) == 1 && (u32)(this->unk3CA - 0x13) < 2) {
        this->unk13C8 = 0;
    }
    if (this->unk13C8 == 1) {
        if (this->unk3CC >= 0x1F) {
            this->unk13C8 = 0;
            this->unk15CA = 1;
        } else {
            this->unk15CA = 0;
        }
    }
    return this->unk13C8;
}
