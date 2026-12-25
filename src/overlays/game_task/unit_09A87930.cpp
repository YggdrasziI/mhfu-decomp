/* unit_09A87930: 0x09A87930-0x09A87C78, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A87930_game_task.
 */

#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned long long u64;


struct Link {
    char pad0[0xC];
    u8 bC;
    u8 bD;
    char padE[0x2];
    Unk09A652A0 *owner;
};

extern "C" {

extern s32 func_09A6CA50_game_task(Unk09A652A0 *, u16, u16);
extern u8 func_088DAE98(Unk09A652A0 *, s32);

u8 func_09A87930_game_task(Unk09A652A0 *p);

}

u8 func_09A87930_game_task(Unk09A652A0 *p) {
    if (p->unk3B8 < 0) {
        p->unk13C8 = 0;
    }
    if (p->unk3CA == 11) {
        p->unk13C8 = 0;
    }
    if (p->unk3CA == 14) {
        p->unk13C8 = 0;
    }
    if (p->unk3CA == 15) {
        p->unk13C8 = 0;
    }
    if (p->unk3CA == 16) {
        p->unk13C8 = 0;
    }
    if (p->unk3CA == 21) {
        p->unk13C8 = 0;
    }
    if (p->unk3CE & 0xC0) {
        p->unk13C8 = 0;
    }
    if (((Link *)p->unk2F0) != 0 && ((Link *)p->unk2F0)->bC == 9 && ((Link *)p->unk2F0)->bD == 0x38 && ((Link *)p->unk2F0)->owner == p) {
        p->unk13C8 = 0;
    }
    if ((u8)func_09A6CA50_game_task(p, *(u16 *)&p->unk1F4, p->unk360) == 0) {
        p->unk13C8 = 0;
    }
    if (p->unk280 == 1 && (u32)(p->unk3CA - 5) < 2) {
        p->unk13C8 = 0;
    }
    if ((bool)(p->unk11E0 & 0x400000000LL) == 1 && (u32)(p->unk3CA - 5) < 2) {
        p->unk13C8 = 0;
    }
    if ((u8)func_088DAE98(p, 0x10) == 1 && p->unk5F7[4] > 0 && p->unk3CA == 6) {
        p->unk13C8 = 0;
    }
    if ((u8)func_088DAE98(p, 0x10) == 1 && p->unk5F7[4] >= 2 && p->unk3CA == 5) {
        p->unk13C8 = 0;
    }
    if ((u8)func_088DAE98(p, 0x10) == 1 && p->unk5F7[4] >= 3 && p->unk3CA == 7) {
        p->unk13C8 = 0;
    }
    if ((bool)(p->unk11E0 & 0x800000000LL) == 1 && (u32)(p->unk3CA - 0x16) < 9) {
        p->unk13C8 = 0;
    }
    if ((u8)func_088DAE98(p, 0x200) == 1 && p->unk5F7[11] > 0 && (u32)(p->unk3CA - 0x16) < 4) {
        p->unk13C8 = 0;
    }
    if ((u8)func_088DAE98(p, 0x200) == 1 && p->unk5F7[11] >= 2 && (u32)(p->unk3CA - 0x1A) < 5) {
        p->unk13C8 = 0;
    }
    if ((u8)func_088DAE98(p, 0x1000) == 1 && (u32)(p->unk3CA - 0x13) < 2) {
        p->unk13C8 = 0;
    }
    if (p->unk13C8 == 1) {
        if (p->unk3CC >= 0x1F) {
            p->unk13C8 = 0;
            p->unk15CA = 1;
        } else {
            p->unk15CA = 0;
        }
    }
    return p->unk13C8;
}
