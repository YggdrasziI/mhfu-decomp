/* unit_09AB46A8: 0x09AB46A8-0x09AB46EC, overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AB46A8_game_task.
 */
#include "unk_monsters.h"
#include "unk_draw.h"
#include "unk_files.h"

typedef int s32;
typedef unsigned char u8;
typedef signed char s8;

extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk089CBBE0 *D_089CBBE0;
extern s8 func_088DE060(Unk09A4F0D0 *, s32);
extern void func_08812264(Unk089CBBE0 *, u8);

/* func_09AB46A8_game_task: looks up the slot of arg1 through
 * func_088DE060(D_09A4F0D0, arg1) and, when it is not -1, passes
 * (u8)(slot + 0x25) to func_08812264 on D_089CBBE0. */
void func_09AB46A8_game_task(Unk09C121B0 *arg0, s32 arg1) {
    s8 idx;

    idx = func_088DE060(D_09A4F0D0, arg1);
    if (idx != -1) {
        func_08812264(D_089CBBE0, (u8)(idx + 0x25));
    }
}
