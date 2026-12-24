/* unit_09AD09E8: 0x09AD09E8-0x09AD0A38, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD09E8_game_task.
 */
#include "unk_objects.h"

/* func_09AD09E8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern void func_09AB9070_game_task(UnkObj_A *self, char *p);

void func_09AD09E8_game_task(char *self) {
    if (*(u8 *)(self + 0x6DB) != 0) {
        *(s16 *)(self + 0x506) = 12;
        *(s16 *)(self + 0x508) = 0;
        *(s16 *)(self + 0x504) = (u8)(*(s16 *)(self + 0x77A) / 4);
        func_09AB9070_game_task((UnkObj_A *)self, self + 0x5D0);
    }
}
