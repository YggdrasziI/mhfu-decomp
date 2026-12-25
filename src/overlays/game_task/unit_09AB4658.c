/* unit_09AB4658: 0x09AB4658-0x09AB46A8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB4658_game_task.
 */
#include "unk_monsters.h"
#include "unk_draw.h"
#include "unk_files.h"

/* func_09AB4658_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned int u32;

extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk089CBBE0 *D_089CBBE0;
extern s8 func_088DE060(Unk09A4F0D0 *, s32);
extern u8 func_08812144(Unk089CBBE0 *, u8, s32, s32);

void func_09AB4658_game_task(Unk09C121B0 *a0, s32 a1, u32 a2) {
    func_08812144(D_089CBBE0, func_088DE060(D_09A4F0D0, a1) + 0x25, a2, -1);
}
