/* unit_09BB04E0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB04E0_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

extern s32 func_09A8AF58_game_task(char *);
extern s32 func_09A8B000_game_task(UnkObj_A *);
extern void func_09A8BB90_game_task(UnkObj_A *);

s32 func_09BB04E0_game_task(UnkObj_A *p, s32 kind) {
    if ((u8)func_09A8AF58_game_task((char *)p) == 0) {
        return 1;
    }
    if (kind != 5 && (u8)func_09A8B000_game_task(p) == 1) {
        return 1;
    }
    *(u32 *)((char *)p + 0x111C) &= ~0x800;
    func_09A8BB90_game_task(p);
    return 0;
}
