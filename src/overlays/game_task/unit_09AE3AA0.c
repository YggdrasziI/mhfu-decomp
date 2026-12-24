/* unit_09AE3AA0: 0x09AE3AA0-0x09AE3CC8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE3AA0_game_task.
 */
#include "unk_objects.h"

/* func_09AE3AA0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern u8 func_08864348(char *, s32, float);
extern void func_09C6F370(float, UnkObj_A *, s32, s32);

void func_09AE3AA0_game_task(char *p) {
    char *q = p + 0x790;
    f32 t;

    if (*(u16 *)(p + 0x324) != *(s16 *)(q + 0x16)) {
        *(s16 *)(q + 0x16) = *(u16 *)(p + 0x324);
    }
    switch (*(s16 *)(q + 0x16)) {
    case 0x3F6:
        if (func_08864348(p + 0x80, 0, 66.0f)) {
            func_09C6F370(0.7f, (UnkObj_A *)p, 6, 3);
        }
        break;
    case 0x3F7:
        if (func_08864348(p + 0x80, 0, 16.0f)) {
            func_09C6F370(2.0f, (UnkObj_A *)p, 4, 3);
        }
        if (func_08864348(p + 0x80, 0, 30.0f)) {
            func_09C6F370(3.5f, (UnkObj_A *)p, 0x11, 3);
        }
        break;
    case 0x3F8:
        if (func_08864348(p + 0x80, 0, 10.0f) || func_08864348(p + 0x80, 0, 14.0f)) {
            func_09C6F370(1.2f, (UnkObj_A *)p, 6, 3);
            func_09C6F370(1.2f, (UnkObj_A *)p, 9, 3);
        }
        break;
    case 0x427:
        t = 2.0f;
        if (*(f32 *)(p + 0x4B0) != 1.0f) {
            t *= *(f32 *)(p + 0x4B0);
        }
        if (func_08864348(p + 0x80, 0, t)) {
            func_09C6F370(0.8f, (UnkObj_A *)p, 2, 7);
        }
        break;
    case 0x42F:
        if (func_08864348(p + 0x80, 0, 34.0f)) {
            func_09C6F370(1.0f, (UnkObj_A *)p, 2, 6);
        }
        break;
    }
}
