/* unit_09A8B9F0: 0x09A8B9F0-0x09A8BA20, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8B9F0_game_task.
 */
#include "unk_objects.h"

/* func_09A8B9F0_game_task (game_task.ovl, ULES01213) */

typedef int s32;

static inline void mtx_copy(char *dst, char *src) {
    asm {
        lv.q C000, 0(src)
        lv.q C010, 0x10(src)
        lv.q C020, 0x20(src)
        lv.q C030, 0x30(src)
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

void func_09A8B9F0_game_task(UnkObj_A *arg0) {
    mtx_copy((char *)&((Unk09A652A0 *)arg0)->unk1170, (char *)arg0->unk80.unk110[0][14].unk90);
}
