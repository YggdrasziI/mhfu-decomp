/* unit_09AB4C30: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB4C30_lobby_task.
 */
#include "unk_village.h"
#include "unk_objects.h"

/* State byte at +0x1D5; the word at D_09CFBBF0_game_sub + 8 is the step shared by the scene. */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern Unk09CFBBF0 *D_09CFBBF0_game_sub;

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09AAF0B0_lobby_task(UnkObj_A *, s32, s32, s32);

void func_09AB4C30_lobby_task(UnkObj_A *p) {
    if (D_09CFBBF0_game_sub->unk8 == 2) {
        func_09AAF0B0_lobby_task(p, 0, 0, 0);
        return;
    }
    switch (p->unk1D5) {
    case 0:
        func_088D5C74(p, 0x668, 4, 0);
        p->unk1D5++;
        break;
    case 1:
    default:
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            func_09AAF0B0_lobby_task(p, 0, 4, 0);
        }
        break;
    }
}
