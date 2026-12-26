/* unit_09B8C7D8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8C7D8_game_task.
 */
#include "unk_objects.h"
#include "unk_lists.h"
#include "unk_nodes.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern u8 func_088D6A54(UnkObj_A *, u8);
void func_09B8C7D8_game_task(Unk09C18FD0_502C *o, Unk089BD72C_E0 *hit, Unk09A652A0 *owner);
}

void func_09B8C7D8_game_task(Unk09C18FD0_502C *o, Unk089BD72C_E0 *hit, Unk09A652A0 *owner) {
    hit->unk12 = 0;
    if (func_088D6A1C(owner, 0x43) == 1) {
        hit->unk12 |= 1;
    }
    if (func_088D6A1C(owner, 0xAC) == 1) {
        hit->unk12 |= 2;
    } else if (func_088D6A1C(owner, 0xAB) == 1) {
        if (func_088D6A54(owner, 0x24) == 0) {
            hit->unk12 |= 4;
        }
    } else if (func_088D6A54(owner, 0x24) == 1) {
        hit->unk12 |= 2;
    }
    if (func_088D6A54(owner, 9)) {
        hit->unk12 |= 0x40;
    }
    if (func_088D6A54(owner, 0x12)) {
        hit->unk12 |= 0x80;
    }
    if (func_088D6A1C(owner, 0x37) == 1 || func_088D6A1C(owner, 0xD2) == 1) {
        if (hit->unkF == 0) {
            hit->unk12 |= 8;
        }
    }
    if (func_088D6A1C(owner, 0x38) == 1 || func_088D6A1C(owner, 0xD2) == 1) {
        if (hit->unkF == 2) {
            hit->unk12 |= 0x10;
        }
    }
    if (func_088D6A1C(owner, 0x39) == 1 || func_088D6A1C(owner, 0xD2) == 1) {
        if (hit->unkF == 1) {
            hit->unk12 |= 0x20;
        }
    }
}
