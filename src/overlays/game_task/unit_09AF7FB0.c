/* unit_09AF7FB0: 0x09AF7FB0-0x09AF8068, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF7FB0_game_task.
 */
#include "unk_objects.h"

/* func_09AF7FB0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

typedef struct Sub {
    char pad0[0x40];
    u8 state;      /* 0x40 */
    char pad41[0x13];
    u16 timer;     /* 0x54 */
    char pad56[0x4];
    u8 mode;       /* 0x5A */
} Sub;

void func_09AF7FB0_game_task(Unk09AC46B0 *p) {
    Sub *s = (Sub *)(p->unk790);

    switch (((u8 *)p)[0x7D0]) {
    case 0:
        s->state = ((u8 *)p)[0x7D0] + 1;
        s->timer = p->unk322 & 0xF;
        break;
    case 1:
        if ((u32)(((u8 *)p)[0x298] - 4) < 2) {
            s->mode = 3;
            s->timer = 2;
        } else if (p->unk324 != 0x42B) {
            s->timer++;
            switch ((s->timer >> 1) % 20) {
            case 1:
                s->mode = 1;
                break;
            case 2:
                s->mode = 2;
                break;
            default:
                s->mode = 0;
                break;
            }
        } else {
            s->timer = 0;
            s->mode = 2;
        }
        break;
    }
}
