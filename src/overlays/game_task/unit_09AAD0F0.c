/* unit_09AAD0F0: 0x09AAD0F0-0x09AAD134, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAD0F0_game_task.
 */
#include "unk_parts.h"
#include "unk_objects.h"

/* func_09AAD0F0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk09A1DAEC *D_09A1DAEC;

extern u16 func_09AACFC8_game_task(char *);
extern void func_088AB6D0(Unk09A1DAEC *, s32, void *);

void func_09AAD0F0_game_task(UnkObj_A *arg0) {
    u8 msg[8];
    u16 r;

    r = func_09AACFC8_game_task((char *)arg0);
    if (r != 0xFFFF) {
        msg[1] = r;
        func_088AB6D0(D_09A1DAEC, 5, msg);
    }
}
