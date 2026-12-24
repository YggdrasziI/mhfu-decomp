/* unit_09BB0568: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB0568_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

extern s32 func_09A8AF58_game_task(char *);
extern s32 func_09A8B000_game_task(UnkObj_A *);
extern void func_09A8BB90_game_task(Unk09A652A0 *);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);

void func_09BB0568_game_task(Unk09A652A0 *o, s32 mode) {
    s32 k;

    if ((u8)func_09A8AF58_game_task((char *)o) == 0) {
        return;
    }
    func_09A8B000_game_task((UnkObj_A *)o);
    o->unk111C &= ~0x800;
    func_09A8BB90_game_task(o);
    k = o->unk1120;
    if (k == 0) {
    } else if (k == 1) {
        switch (mode) {
        case 0:
            func_09A67778_game_task((UnkObj_A *)o, 1, 0x1C, 4);
            break;
        case 3:
            func_09A67778_game_task((UnkObj_A *)o, 1, 0x20, 4);
            break;
        default:
            func_09A67778_game_task((UnkObj_A *)o, 1, 0x10, 4);
            break;
        }
    } else if (k == 2) {
        switch (mode) {
        case 0:
            func_09A67778_game_task((UnkObj_A *)o, 1, 0x17, 4);
            break;
        case 3:
            func_09A67778_game_task((UnkObj_A *)o, 1, 0x1F, 4);
            break;
        default:
            func_09A67778_game_task((UnkObj_A *)o, 1, 0xF, 4);
            break;
        }
    } else if (k == 4) {
        switch (mode) {
        case 0:
            func_09A67778_game_task((UnkObj_A *)o, 1, 0x1D, 4);
            break;
        case 3:
            func_09A67778_game_task((UnkObj_A *)o, 1, 0x21, 4);
            break;
        default:
            func_09A67778_game_task((UnkObj_A *)o, 1, 0x11, 4);
            break;
        }
    } else if (k == 3) {
        switch (mode) {
        case 0:
            func_09A67778_game_task((UnkObj_A *)o, 1, 0x1E, 4);
            break;
        case 3:
            func_09A67778_game_task((UnkObj_A *)o, 1, 0x22, 4);
            break;
        default:
            func_09A67778_game_task((UnkObj_A *)o, 1, 0x12, 4);
            break;
        }
    }
}
