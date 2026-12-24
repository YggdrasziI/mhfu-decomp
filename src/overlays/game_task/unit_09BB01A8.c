/* unit_09BB01A8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB01A8_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
extern s32 func_09A8B690_game_task(UnkObj_A *, u32);
extern void func_09A8BB90_game_task(UnkObj_A *);

void func_09BB01A8_game_task(char *p) {
    s32 w;

    *(u32 *)(p + 0x111C) &= ~0x800;
    func_09A8BB90_game_task((UnkObj_A *)p);
    w = *(s32 *)(p + 0x1120);
    if (w != 0) {
        if (w == 2) {
            if ((u8)func_09A8B690_game_task((UnkObj_A *)p, 0x800000) == 1) {
                func_09A67778_game_task((UnkObj_A *)p, 1, 0xA, 4);
            } else {
                func_09A67778_game_task((UnkObj_A *)p, 1, 9, 4);
            }
        } else if (w == 3) {
            func_09A67778_game_task((UnkObj_A *)p, 1, 0x14, 4);
        } else if (w == 1) {
            func_09A67778_game_task((UnkObj_A *)p, 1, 0xB, 4);
        }
        return;
    }
    if ((*(u32 *)(p + 0x484) & 0x4000) && *(s16 *)(p + 0x55A) >= 0x4B) {
        func_09A67778_game_task((UnkObj_A *)p, 0, 0x1C, 4);
    }
}
