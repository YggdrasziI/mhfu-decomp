/* unit_09AA9650: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA9650_lobby_task.
 */
#include "unk_village.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

#pragma optimize_for_size off

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09CFB898 *D_09CFB898;

extern s32 func_09C1C108(Unk09CFB898 *);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
u8 func_09AA9650_lobby_task(Unk088CE05C *o);
}

u8 func_09AA9650_lobby_task(Unk088CE05C *o) {
    if (D_089CC438->unk6AF0E == 0xD && (u32)(func_09C1C108(D_09CFB898) - 2) < 2) {
        return 0;
    }
    if (D_089CC438->unk6AF0E == 0x42 && (s32)((o->unk614 & 0x20000) != 0) == 1) {
        return 0;
    }
    if (o->unk298 == 0) {
        switch (o->unk299) {
        default:
            break;
        case 9:
            if (o->unk324[0] == 0x1AA && (u8)func_08864408(144.0f, &o->unk80, 0) == 1) {
                return 0;
            }
            break;
        case 0xA:
        case 0xB:
        case 0x1C:
        case 0x1D:
            return 0;
        }
    } else if (o->unk298 == 8) {
        switch (o->unk299) {
        case 0x9:
        case 0xA:
        case 0xB:
        case 0xC:
        case 0xD:
        case 0xE:
        case 0xF:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x17:
            return 0;
        case 0x15:
        default:
            break;
        }
    }
    return 1;
}
