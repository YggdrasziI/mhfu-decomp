/* unit_09BAD8E8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BAD8E8_game_task.
 */

#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern void func_09A8BB90_game_task(Unk09A652A0 *);
extern void func_09BADFF8_game_task(Unk09A652A0 *, unsigned short, unsigned short, s32, s32);
extern s32 func_09BAE348_game_task(Unk09A652A0 *, s16);

s32 func_09BAD8E8_game_task(Unk09A652A0 *p, s32 from, s32 kind, s32 probe) {
    p->unk111C &= ~0x800;
    func_09A8BB90_game_task(p);
    switch ((u8)kind) {
    case 1:
        switch (from) {
        case 1:
            if ((u8)probe == 0) {
                func_09BADFF8_game_task(p, 1, 1, 4, 0);
                break;
            }
            return 1;
        case 4:
            if ((u8)probe == 0) {
                func_09BADFF8_game_task(p, 1, 8, 4, 1);
                break;
            }
            return 1;
        case 0xD:
            if ((u8)probe == 0) {
                func_09BADFF8_game_task(p, 1, 0xB, 4, 1);
                break;
            }
            return 1;
        case 6:
            if ((u8)probe == 0) {
                func_09BADFF8_game_task(p, 1, 0xA, 4, 1);
                break;
            }
            return 1;
        case 0xC:
            if ((u8)probe == 0) {
                func_09BADFF8_game_task(p, 1, 0x18, 4, 1);
                break;
            }
            return 1;
        case 0xB:
            if ((u8)probe == 0) {
                func_09BADFF8_game_task(p, 1, 0x14, 4, 1);
                break;
            }
            return 1;
        default:
            return 0xFF;
        }
        break;
    case 3:
        switch (from) {
        case 1:
            if ((u8)probe == 0) {
                func_09BADFF8_game_task(p, 1, 5, 4, 0);
                break;
            }
            return 3;
        case 2:
            if ((u8)probe == 0) {
                func_09BADFF8_game_task(p, 1, 6, 4, 0);
                break;
            }
            return 3;
        case 4:
        case 13:
            if ((u8)probe == 0) {
                func_09BADFF8_game_task(p, 1, 0x19, 4, 0);
                break;
            }
            return 3;
        case 6:
            if ((u8)probe == 0) {
                func_09BADFF8_game_task(p, 1, 0x1A, 4, 0);
                break;
            }
            return 3;
        case 8:
            if ((u8)probe == 0) {
                func_09BADFF8_game_task(p, 1, 5, 4, 0);
                break;
            }
            return 3;
        case 5:
        case 11:
            if ((u8)probe == 0) {
                func_09BADFF8_game_task(p, 1, 0x15, 4, 0);
                break;
            }
            return 3;
        case 7:
        case 12:
            if ((u8)probe == 0) {
                func_09BADFF8_game_task(p, 1, 0x16, 4, 0);
                break;
            }
            return 3;
        default:
            return 0xFF;
        }
        break;
    case 4:
        switch (from) {
        case 1:
        case 2:
        case 0xB:
            if ((u8)probe == 0) {
                if ((u8)func_09BAE348_game_task(p, 0xF) == 1) {
                    func_09BADFF8_game_task(p, 1, 7, 4, 1);
                } else {
                    func_09BADFF8_game_task(p, 1, 0x12, 4, 1);
                }
                break;
            }
            return 4;
        case 0xC:
            if ((u8)probe == 0) {
                if ((u8)func_09BAE348_game_task(p, 0xF) == 1) {
                    func_09BADFF8_game_task(p, 1, 0x1C, 4, 1);
                } else {
                    func_09BADFF8_game_task(p, 1, 0x1D, 4, 1);
                }
                break;
            }
            return 4;
        case 4:
            if ((u8)probe == 0) {
                if ((u8)func_09BAE348_game_task(p, 0x14) == 1) {
                    func_09BADFF8_game_task(p, 1, 9, 4, 1);
                }
                break;
            }
            return 4;
        case 5:
            if ((u8)probe == 0) {
                if ((u8)func_09BAE348_game_task(p, 0x14) == 1) {
                    func_09BADFF8_game_task(p, 1, 0x1B, 4, 1);
                }
                break;
            }
            return 4;
        case 6:
            if ((u8)probe == 0) {
                if ((u8)func_09BAE348_game_task(p, 0x19) == 1) {
                    func_09BADFF8_game_task(p, 1, 0xF, 4, 1);
                }
                break;
            }
            return 4;
        case 7:
            if ((u8)probe == 0) {
                if ((u8)func_09BAE348_game_task(p, 0x19) == 1) {
                    func_09BADFF8_game_task(p, 1, 0x17, 4, 1);
                }
                break;
            }
            return 4;
        default:
            return 0xFF;
        }
        break;
    case 0xA:
        switch (from) {
        case 1:
        case 2:
            if ((u8)probe == 0) {
                func_09BADFF8_game_task(p, 1, 4, 4, 1);
                break;
            }
            return 0xA;
        default:
            return 0xFF;
        }
        break;
    }
    return 0xFF;
}
