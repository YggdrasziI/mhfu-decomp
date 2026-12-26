/* unit_09B70118: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B70118_game_task.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern u8 func_088D6A54(UnkObj_A *, u8);
extern u8 func_088DAE98(UnkObj_A *, s32);

static inline u8 is_local(char *owner) {
    return *(u16 *)(owner + 0x1E6) == D_089CC438->unk28;
}

void Unk089BD3A0::func_09B70118_game_task() {
    char *owner = ((char *)this->unk10);
    char *sub = (char *)this + 0xF0;

    *(u16 *)((char *)this + 0x126) = 0;
    if (func_088D6A1C((UnkObj_A *)owner, 0x37) == 1 || func_088D6A1C((UnkObj_A *)owner, 0xD2) == 1) {
        *(u16 *)(sub + 0x36) |= 1;
    }
    if (func_088D6A1C((UnkObj_A *)owner, 0x38) == 1 || func_088D6A1C((UnkObj_A *)owner, 0xD2) == 1) {
        *(u16 *)(sub + 0x36) |= 2;
    }
    if (func_088D6A1C((UnkObj_A *)owner, 0x39) == 1 || func_088D6A1C((UnkObj_A *)owner, 0xD2) == 1) {
        *(u16 *)(sub + 0x36) |= 4;
    }
    if (func_088D6A1C((UnkObj_A *)owner, 0x43) == 1) {
        *(u16 *)(sub + 0x36) |= 8;
    }
    if (func_088D6A1C((UnkObj_A *)owner, 0xAC) == 1) {
        *(u16 *)(sub + 0x36) |= 0x10;
    } else if (func_088D6A1C((UnkObj_A *)owner, 0xAB) == 1) {
        if (func_088D6A54((UnkObj_A *)owner, 0x24) == 0) {
            *(u16 *)(sub + 0x36) |= 0x20;
        }
    } else if (func_088D6A54((UnkObj_A *)owner, 0x24) == 1) {
        *(u16 *)(sub + 0x36) |= 0x10;
    }
    if (func_088D6A54((UnkObj_A *)owner, 0x12)) {
        *(u16 *)(sub + 0x36) |= 0x40;
    }
    if (func_088D6A54((UnkObj_A *)owner, 9)) {
        *(u16 *)(sub + 0x36) |= 0x80;
    }
    if (func_088D6A1C((UnkObj_A *)owner, 0x44) == 1) {
        *(u16 *)(sub + 0x36) |= 0x100;
    }
    if ((u8)func_088DAE98((UnkObj_A *)owner, 0x2000) == 1) {
        if (is_local(owner) == 1) {
            if (*(u8 *)(owner + 0x606) == 1) {
                *(u16 *)(sub + 0x36) |= 0x200;
            } else {
                *(u16 *)(sub + 0x36) |= 0x400;
            }
        } else if ((s32)((*(s32 *)(owner + 0x614) & 0x80000) != 0) == 0) {
            *(u16 *)(sub + 0x36) |= 0x200;
        } else {
            *(u16 *)(sub + 0x36) |= 0x400;
        }
    }
}

}
