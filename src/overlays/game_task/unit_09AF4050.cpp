/* unit_09AF4050: 0x09AF4050-0x09AF4090, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF4050_game_task.
 */
#include "unk_quest.h"
#include "unk_kinds.h"

/* func_09AF4050_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned short u16;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern void func_0886C1E0(Unk08A62C7C *arg0, u16 arg1, s16 arg2);
void func_09AF4050_game_task(char *arg0);
}

void func_09AF4050_game_task(char *arg0) {
    Unk089BC368_790 *p = &((Unk089BC368 *)arg0)->unk790;
    s16 id = *(s16 *)(arg0 + 0x7E6);

    if (id != -1) {
        func_0886C1E0(D_08A62C7C, id, p->unk58);
    }
}
