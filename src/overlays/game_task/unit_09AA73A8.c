/* unit_09AA73A8: 0x09AA73A8-0x09AA7480, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA73A8_game_task.
 */
#include "unk_objects.h"
#include "unk_sound.h"
#include "unk_game.h"

/* func_09AA73A8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;

extern u16 *func_08856884(Unk089CC438 *, s32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);

void func_09AA73A8_game_task(Unk09A652A0 *p, u8 x) {
    u16 *e = func_08856884(D_089CC438, p->unk648);

    switch (*e) {
    case 0x90:
    case 0x91:
    case 0x92:
    case 0x4C9:
    case 0x94:
    case 0x95:
    case 0x96:
    case 0x4CA:
        if (x == 2) {
            func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
        }
        break;
    }
}
