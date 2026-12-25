/* unit_09AF7FB0: 0x09AF7FB0-0x09AF8068, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF7FB0_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09AF7FB0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern "C" {
void func_09AF7FB0_game_task(Unk089BC368 *p);
}

void func_09AF7FB0_game_task(Unk089BC368 *p) {
    Unk089BC368_790 *s = &p->unk790;

    switch (((u8 *)p)[0x7D0]) {
    case 0:
        s->unk40 = ((u8 *)p)[0x7D0] + 1;
        s->unk54 = p->unk322 & 0xF;
        break;
    case 1:
        if ((u32)(((u8 *)p)[0x298] - 4) < 2) {
            s->unk5A = 3;
            s->unk54 = 2;
        } else if (p->unk324 != 0x42B) {
            s->unk54++;
            switch ((s->unk54 >> 1) % 20) {
            case 1:
                s->unk5A = 1;
                break;
            case 2:
                s->unk5A = 2;
                break;
            default:
                s->unk5A = 0;
                break;
            }
        } else {
            s->unk54 = 0;
            s->unk5A = 2;
        }
        break;
    }
}
