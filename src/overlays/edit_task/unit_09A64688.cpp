/* unit_09A64688: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A64688_edit_task.
 */
#include "unk_task.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern u16 D_09A678B0_edit_task[];
extern void func_0884FE10(Unk089CC438 *, u16);
}

void Unk089BAA80::func_09A64688_edit_task(char *arg1) {
    u32 i;
    s32 j;
    char *p;
    u16 *ids;

    i = 0;
    ids = D_09A678B0_edit_task;
    p = arg1;
    for (; i < 9; i++, p += 4) {
        for (j = 0; j < 32; j++, ids++) {
            if (*(s32 *) (p + 0x3310) & (1 << j)) {
                func_0884FE10(D_089CC438, *ids);
            }
        }
    }
}
