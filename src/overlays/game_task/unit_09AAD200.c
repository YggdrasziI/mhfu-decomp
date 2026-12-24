/* unit_09AAD200: 0x09AAD200-0x09AAD280, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAD200_game_task.
 */
#include "unk_player.h"
#include "unk_objects.h"

/* func_09AAD200_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk09A4F0C4 *D_09A4F0C4;
extern char *func_088DCEBC(Unk09A4F0C4 *, s32);

void func_09AAD200_game_task(char *arg0) {
    s32 i;
    UnkObj_A *p;

    for (i = 0; i < 4; i++) {
        p = (UnkObj_A *)func_088DCEBC(D_09A4F0C4, i);
        if (p != 0 && *(u16 *)(arg0 + 0x29A) == p->unk29A) {
            *(u8 *)(arg0 + 0x10FE) |= (u8)(1 << p->unk1E6);
        }
    }
}
