/* unit_09A87428: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A87428_lobby_task.
 */
#include "unk_shop.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;

extern s32 func_0884FE80(Unk089CC438 *, u16);

void func_09A87428_lobby_task(Unk09B23820 *arg0) {
    s32 j;
    s32 i;
    s32 count;
    s32 missing;

    for (i = 0; i < 13; i++) {
        missing = 0;
        count = 0;
        arg0->unk8AD[i] = 0;
        for (j = 0; j < 80; j++) {
            if (arg0->unk80[i][j] != 0) {
                if ((u8)func_0884FE80(D_089CC438, arg0->unk80[i][j]) == 0) {
                    missing = 1;
                }
                count++;
            }
        }
        if (missing == 0 && count != 0) {
            arg0->unk8AD[i] = 1;
        }
    }
}
