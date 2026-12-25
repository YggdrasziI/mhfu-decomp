/* unit_09B77B08: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B77B08_game_task.
 * Draws the parts at +0x84 and +0x114, then calls the base method.
 */
#include "unk_objects.h"
#include "unk_draw.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern void func_09B671B0_game_task(char *, s32);

void func_09B77B08_game_task(char *arg0, s32 arg1) {
    char *p;

    p = *(char **)(arg0 + 0x84);
    if (p != 0 && (s32)((*(s32 *)(p + 4) & 4) != 0) == 0) {
        func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)p, p + 0x20, 0);
        if ((u8)arg1 == 0) {
            *(s32 *)(*(char **)(arg0 + 0x84) + 4) |= 4;
        }
    }
    p = *(char **)(arg0 + 0x114);
    if (p != 0 && (s32)((*(s32 *)(p + 4) & 4) != 0) == 0) {
        func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)p, p + 0x20, 0);
        if ((u8)arg1 == 0) {
            *(s32 *)(*(char **)(arg0 + 0x114) + 4) |= 4;
        }
    }
    func_09B671B0_game_task(arg0, arg1);
}
