/* unit_09B8C7D8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8C7D8_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern u8 func_088D6A1C(UnkObj_A *, u8);
extern u8 func_088D6A54(UnkObj_A *, u8);

void func_09B8C7D8_game_task(char *o, char *hit, Unk09A652A0 *owner) {
    *(u16 *)(hit + 0x12) = 0;
    if (func_088D6A1C((UnkObj_A *)owner, 0x43) == 1) {
        *(u16 *)(hit + 0x12) |= 1;
    }
    if (func_088D6A1C((UnkObj_A *)owner, 0xAC) == 1) {
        *(u16 *)(hit + 0x12) |= 2;
    } else if (func_088D6A1C((UnkObj_A *)owner, 0xAB) == 1) {
        if (func_088D6A54((UnkObj_A *)owner, 0x24) == 0) {
            *(u16 *)(hit + 0x12) |= 4;
        }
    } else if (func_088D6A54((UnkObj_A *)owner, 0x24) == 1) {
        *(u16 *)(hit + 0x12) |= 2;
    }
    if (func_088D6A54((UnkObj_A *)owner, 9)) {
        *(u16 *)(hit + 0x12) |= 0x40;
    }
    if (func_088D6A54((UnkObj_A *)owner, 0x12)) {
        *(u16 *)(hit + 0x12) |= 0x80;
    }
    if (func_088D6A1C((UnkObj_A *)owner, 0x37) == 1 || func_088D6A1C((UnkObj_A *)owner, 0xD2) == 1) {
        if (*(u8 *)(hit + 0xF) == 0) {
            *(u16 *)(hit + 0x12) |= 8;
        }
    }
    if (func_088D6A1C((UnkObj_A *)owner, 0x38) == 1 || func_088D6A1C((UnkObj_A *)owner, 0xD2) == 1) {
        if (*(u8 *)(hit + 0xF) == 2) {
            *(u16 *)(hit + 0x12) |= 0x10;
        }
    }
    if (func_088D6A1C((UnkObj_A *)owner, 0x39) == 1 || func_088D6A1C((UnkObj_A *)owner, 0xD2) == 1) {
        if (*(u8 *)(hit + 0xF) == 1) {
            *(u16 *)(hit + 0x12) |= 0x20;
        }
    }
}
