/* unit_09AE3AA0: 0x09AE3AA0-0x09AE3CC8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE3AA0_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09AE3AA0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern void func_09C6F370(float, UnkObj_A *, s32, s32);
void func_09AE3AA0_game_task(Unk089BC170 *p);
}

void func_09AE3AA0_game_task(Unk089BC170 *p) {
    Unk089BC170_790 *q = &p->unk790;
    f32 t;

    if (p->unk324 != q->unk16) {
        q->unk16 = p->unk324;
    }
    switch (q->unk16) {
    case 0x3F6:
        if (func_08864348(&p->unk80, 0, 66.0f)) {
            func_09C6F370(0.7f, (UnkObj_A *)p, 6, 3);
        }
        break;
    case 0x3F7:
        if (func_08864348(&p->unk80, 0, 16.0f)) {
            func_09C6F370(2.0f, (UnkObj_A *)p, 4, 3);
        }
        if (func_08864348(&p->unk80, 0, 30.0f)) {
            func_09C6F370(3.5f, (UnkObj_A *)p, 0x11, 3);
        }
        break;
    case 0x3F8:
        if (func_08864348(&p->unk80, 0, 10.0f) || func_08864348(&p->unk80, 0, 14.0f)) {
            func_09C6F370(1.2f, (UnkObj_A *)p, 6, 3);
            func_09C6F370(1.2f, (UnkObj_A *)p, 9, 3);
        }
        break;
    case 0x427:
        t = 2.0f;
        if (p->unk4B0 != 1.0f) {
            t *= p->unk4B0;
        }
        if (func_08864348(&p->unk80, 0, t)) {
            func_09C6F370(0.8f, (UnkObj_A *)p, 2, 7);
        }
        break;
    case 0x42F:
        if (func_08864348(&p->unk80, 0, 34.0f)) {
            func_09C6F370(1.0f, (UnkObj_A *)p, 2, 6);
        }
        break;
    }
}
