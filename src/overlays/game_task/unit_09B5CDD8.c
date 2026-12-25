/* func_09B5CDD8_game_task (game_task.ovl, ULES01213)
 * Unit bounds are a hypothesis: one function. Owns the jump table
 * jtbl_09C0FA18_game_task (0x30 bytes, 11 words + 1 pad word).
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern void func_09ACC3A0_game_task(UnkObj_A *p);
extern void func_09ACC558_game_task(UnkObj_A *p);
extern void func_09ACC480_game_task(UnkObj_A *p);
extern void func_09ACC640_game_task(UnkObj_A *p);
extern void func_09ACC7B8_game_task(UnkObj_A *p);
extern void func_09ACC930_game_task(UnkObj_A *p);
extern void func_09ACF5C8_game_task(UnkObj_A *p);
extern void func_09ACF688_game_task(UnkObj_A *p);
extern void func_09AC8690_game_task(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);

void func_09B5CDD8_game_task(Unk09AC46B0 *p, s32 id, u8 arg2) {
    switch ((u16)id) {
    case 11:
        func_09ACC3A0_game_task((UnkObj_A *)p);
        break;
    case 12:
        func_09ACC558_game_task((UnkObj_A *)p);
        break;
    case 14:
        func_09ACC480_game_task((UnkObj_A *)p);
        break;
    case 15:
        func_09ACC640_game_task((UnkObj_A *)p);
        break;
    case 13:
        ((char *)p)[0x5F2] = 0;
        break;
    case 16:
        func_09ACC7B8_game_task((UnkObj_A *)p);
        ((char *)p)[0x523] = 1;
        break;
    case 17:
        func_09ACC930_game_task((UnkObj_A *)p);
        ((char *)p)[0x523] = 1;
        break;
    case 18:
        func_09ACF5C8_game_task((UnkObj_A *)p);
        break;
    case 19:
        func_09ACF688_game_task((UnkObj_A *)p);
        break;
    case 20:
    case 21:
        break;
    }
    ((char *)p)[0x280] = 0;
    func_09AC8690_game_task((UnkObj_A *)p, 0, id, arg2);
}
