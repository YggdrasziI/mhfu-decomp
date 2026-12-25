/* unit_09A70498: 0x09A70498-0x09A70930, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A70498_game_task.
 */

/* func_09A70498_game_task: saves the byte at +0x612 to +0x7F0, resets it
 * from the mode and +0x298, then updates it from per-state checks chosen
 * by +0x1E8. Obj is a placeholder class; field names are their offsets.
 * Owns jtbl_09C0C260_game_task (0x09C0C260, 0x2C bytes, switch on +0x1E8;
 * values 1 and 5 share one block).
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern "C" {
u8 func_088D1BA8(Unk09A652A0 *);
s32 func_088D1CA8(Unk09A652A0 *);
s32 func_088D286C(Unk09A652A0 *);
u8 func_08865CB8(Unk09A652A0 *, s32, s32);
u8 func_08864408(char *, s32, f32);
void func_09A70498_game_task(Unk09A652A0 *p, s32 mode);
}

void func_09A70498_game_task(Unk09A652A0 *p, s32 mode)
{
    p->unk7F0 = p->unk612;
    if (mode == 2) {
        p->unk612 = 0;
    } else if (p->unk298 == 1) {
        p->unk612 = 2;
    } else {
        p->unk612 = 1;
    }
    switch (p->unk1E8) {
    case 0:
        if ((u8)func_088D1BA8(p) > 1) {
            p->unk612 = 4;
        } else if ((u8)func_088D1BA8(p) > 0) {
            p->unk612 = 3;
        }
        break;
    case 1:
    case 5:
        if (func_08865CB8(p, 1, 1) || func_08865CB8(p, 1, 2) || func_08865CB8(p, 1, 3) ||
            func_08865CB8(p, 1, 6) || func_08865CB8(p, 1, 7)) {
            p->unk612 = 1;
        }
        if (p->unk1E8 == 1 && (u8)func_088D286C(p) == 1) {
            if (mode == 2) {
                p->unk612 = 4;
            } else {
                p->unk612 = 3;
            }
        }
        break;
    case 2:
        if ((u8)p->vfunc_70() >= 2) {
            p->unk612 = 3;
        }
        break;
    case 3:
        if (func_08865CB8(p, 1, 3) || func_08865CB8(p, 1, 0xE) || func_08865CB8(p, 1, 4) ||
            func_08865CB8(p, 1, 0xF) || func_08865CB8(p, 1, 5) || func_08865CB8(p, 1, 0x10) ||
            func_08865CB8(p, 1, 6)) {
            p->unk612 = 3;
        }
        break;
    case 4:
        switch (p->unk324) {
        case 0x3EB:
        case 0x3F1:
            p->unk612 = 0;
            break;
        }
        break;
    case 6:
        if ((s32)((p->unk410 & 0x10) != 0) == 1) {
            p->unk612 = 3;
        }
        break;
    case 7:
        if (p->unk612 != 0) {
            if (p->unk610 != 0 || func_08865CB8(p, 1, 7) || func_08865CB8(p, 1, 0x1C) ||
                func_08865CB8(p, 1, 0x1E) || func_08865CB8(p, 1, 8) || func_08865CB8(p, 1, 9) ||
                func_08865CB8(p, 1, 0x1B) || func_08865CB8(p, 1, 0xA) || func_08865CB8(p, 1, 0xF) ||
                func_08865CB8(p, 1, 0x17)) {
                p->unk612 = 3;
            }
        }
        break;
    case 8:
        if ((u8)func_088D1CA8(p) != 0) {
            p->unk612 = 3;
        }
        break;
    case 9:
        if ((s32)((p->unk111C & 0x10) != 0) == 1) {
            if (mode != 2) {
                p->unk612 = 3;
            } else {
                p->unk612 = 4;
            }
        }
        break;
    case 10:
        switch (p->unk324) {
        case 0x3EA:
        case 0x3F2:
            if ((u8)func_08864408((char *)p->unk80, 0, 36.0f) == 1) {
                p->unk612 = 1;
            } else {
                p->unk612 = 0;
            }
            break;
        case 0x3EB:
            if ((u8)func_08864408((char *)p->unk80, 0, 24.0f) == 1) {
                p->unk612 = 0;
            } else {
                p->unk612 = 1;
            }
            break;
        }
        break;
    }
}
