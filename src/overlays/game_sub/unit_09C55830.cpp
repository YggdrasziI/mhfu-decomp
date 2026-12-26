/* unit_09C55830: 0x09C55830-0x09C558BC, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C55830_game_sub.
 */
#include "unk_objects.h"

/*
 * func_09C55830_game_sub: when the frame given as an integer is reached on the
 * sub-object at +0x80, call func_08865F8C with the words at +0x408/+0x40C.
 */
typedef int s32;
typedef unsigned char u8;

extern "C" {
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_08865F8C(UnkObj_A *, s32, s32, s32, s32, char *, s32, s32, s32);
s32 func_09C55830_game_sub(UnkObj_A *obj, s32 frame, s32 id);
}

s32 func_09C55830_game_sub(UnkObj_A *obj, s32 frame, s32 id) {
    s32 r = 0;

    if (func_08864348(&obj->unk80, 0, frame)) {
        r = func_08865F8C(obj, id, 0, func_08866284(obj), 0, (char *)&obj->unk200,
                          obj->unk408, obj->unk40C, 0);
    }
    return r;
}
