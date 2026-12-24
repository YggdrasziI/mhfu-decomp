/* unit_09A6E090: 0x09A6E090-0x09A6E2F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6E090_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern u8 func_08865CB8(UnkObj_A *, s32, s32);
extern u8 func_09A6E5A8_game_task(char *);

void func_09A6E090_game_task(Unk09A652A0 *o)
{
    u16 f;

    if ((s32)(o->unk1E6 == D_089CC438->unk28) == 0) {
        return;
    }
    f = 0;
    if (o->unk388 != 0) {
        f |= 1;
    }
    if (func_08865CB8((UnkObj_A *)o, 2, 0x15) == 1) {
        f |= 2;
    }
    if (func_08865CB8((UnkObj_A *)o, 2, 0x16) == 1 || func_08865CB8((UnkObj_A *)o, 2, 0x18) == 1) {
        f |= 4;
    }
    if (func_08865CB8((UnkObj_A *)o, 2, 0x13) == 1) {
        f |= 8;
    }
    if (*(s8 *)((char *)o + 0x38A) + *(s8 *)((char *)o + 0x3D4) > 0) {
        f |= 0x10;
    }
    if (o->unk1E8 == 7 && o->unk610 != 0) {
        f |= 0x10;
    }
    if (*(s8 *)((char *)o + 0x38B) + *(s8 *)((char *)o + 0x3D8) > 0) {
        f |= 0x20;
    }
    if (func_09A6E5A8_game_task((char *)o) == 1) {
        f |= 0x40;
    }
    if (*(u16 *)((char *)o + 0x624) > 0) {
        f |= 0x80;
    }
    if (*(u16 *)((char *)o + 0x626) > 0) {
        f |= 0x100;
    }
    if (o->unk10FA > 0) {
        f |= 0x200;
    }
    if (*(u16 *)((char *)o + 0x628) > 0) {
        f |= 0x400;
    }
    if (o->unk110E > 0) {
        f |= 0x800;
    }
    if (o->unk1112 > 0) {
        f |= 0x1000;
    }
    if (o->unk1E8 == 6 && (s32)((o->unk410 & 0x10) != 0) == 1) {
        f |= 0x8000;
    }
    if ((s32)((o->unk111C & 0x8000) != 0) == 1) {
        f |= 0x4000;
    }
    if ((s32)((o->unk111C & 0x1000) != 0) == 1) {
        f |= 0x2000;
    }
    o->unk424 = f;
}
