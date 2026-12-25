/* unit_09AE84D8: 0x09AE84D8-0x09AE86A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE84D8_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09ACC3A0_game_task(UnkObj_A *p);
extern void func_09ACC480_game_task(UnkObj_A *p);
extern void func_09ACF5C8_game_task(UnkObj_A *p);
extern void func_09ACC558_game_task(UnkObj_A *p);
extern void func_09ACC640_game_task(UnkObj_A *p);
extern void func_09ACF688_game_task(UnkObj_A *p);
extern void func_09ACC7B8_game_task(UnkObj_A *p);
extern void func_09ACC930_game_task(UnkObj_A *p);
extern void func_09AD8780_game_task(UnkObj_A *p, s32 arg);
extern void func_09AC8690_game_task(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);

/* func_09AE84D8_game_task (game_task.ovl, ULES01213) */
void func_09AE84D8_game_task(Unk09AC46B0 *p, s32 a1, u8 a2) {
    p->unk4B0 = 1.0f;
    switch ((u16)a1) {
    case 1:
        break;
    case 5:
    case 0xE:
        func_09ACC3A0_game_task((UnkObj_A *)p);
        break;
    case 0x10:
        func_09ACC480_game_task((UnkObj_A *)p);
        break;
    case 0x12:
        func_09ACF5C8_game_task((UnkObj_A *)p);
        break;
    case 6:
    case 0xF:
        func_09ACC558_game_task((UnkObj_A *)p);
        break;
    case 0x11:
        func_09ACC640_game_task((UnkObj_A *)p);
        break;
    case 0x13:
        func_09ACF688_game_task((UnkObj_A *)p);
        break;
    case 0x15:
        func_09ACC7B8_game_task((UnkObj_A *)p);
        break;
    case 0x16:
        p->unk5F2 = 0;
        break;
    case 0x17:
        func_09ACC930_game_task((UnkObj_A *)p);
        break;
    case 0x28:
        func_09AD8780_game_task((UnkObj_A *)p, 10000);
        break;
    case 0x29:
        func_09ACC480_game_task((UnkObj_A *)p);
        break;
    case 0x2A:
        func_09ACC640_game_task((UnkObj_A *)p);
        break;
    }
    p->unk280 = 0;
    func_09AC8690_game_task((UnkObj_A *)p, 0, a1, a2);
}
