/* unit_09A6E800: 0x09A6E800-0x09A6E878, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6E800_game_task.
 */

/* func_09A6E800_game_task, overlay game_task.ovl (ULES01213). */

#include "unk_stage.h"

typedef int s32;
typedef unsigned char u8;

typedef struct {
    u8 pad0 : 3;
    u8 f3 : 1;
    u8 pad1 : 4;
} Flags;

extern "C" {

extern Unk09A4F060 *D_09A4F060;

void func_09A6E800_game_task(char *o) {
    Unk09A4F060_0 *v = D_09A4F060->unk0;
    Unk09A4F060_0_28 *r;

    if (v != 0) {
        r = v->vfunc_28();
        if (r != 0) {
            if (((Flags *)((char *)r->unkC + *(u8 *)(o + 0x290) * 4))->f3) {
                *(u8 *)(o + 0x1E0) = 1;
            } else {
                *(u8 *)(o + 0x1E0) = 0;
            }
        }
    }
}

}
