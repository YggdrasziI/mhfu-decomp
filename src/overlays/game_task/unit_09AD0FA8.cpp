/* unit_09AD0FA8: 0x09AD0FA8-0x09AD10A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD0FA8_game_task.
 */
#include "unk_player.h"
#include "unk_objects.h"

/* func_09AD0FA8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern "C" {
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
void func_09AD0FA8_game_task(Unk09AC46B0 *arg0);
}

void func_09AD0FA8_game_task(Unk09AC46B0 *arg0) {
    s32 i;
    s32 n;
    u8 st = *(u8 *)((char *)arg0 + 0x4B8);
    switch (st) {
    case 0:
        return;
    case 1:
        i = 0;
        for (n = 0; i < 4; i++) {
            if (func_088DCEBC(D_09A4F0C4, i) != 0 && (arg0->unk6D8 & (1 << i))) {
                n++;
            }
        }
        if (n != 0) {
            arg0->unk50A = 1;
            arg0->unk50C = 0;
            for (n = 0; n < 4; n++) {
                if (func_088DCEBC(D_09A4F0C4, n) != 0 && (arg0->unk6D8 & (1 << n))) {
                    break;
                }
            }
            arg0->unk50E = n;
        }
    }
}
