/* unit_09A662B0: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A662B0_edit_task.
 */
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern u8 func_08854BEC(Unk089CC438 *, s32);
extern u8 func_08854C5C(Unk089CC438 *, s32);
extern void func_0884FAC4(char *, s32);

void func_09A662B0_edit_task(char *arg0) {
    s32 i;
    u32 id = 0x1D6;

    for (i = 0; id < 0x1DF; i++) {
        if ((u8)func_08854BEC(D_089CC438, i) == 1) {
            func_0884FAC4((char *)D_089CC438, id);
        }
        id++;
    }
    for (i = 0; id <= 0x1E9; i++) {
        if ((u8)func_08854C5C(D_089CC438, i) == 1) {
            func_0884FAC4((char *)D_089CC438, id);
        }
        id++;
    }
}
