/* func_09ABC8B8_game_task (game_task.ovl, ULES01213) */
#include "unk_objects.h"
#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef short s16;
typedef signed char s8;

extern u8 *func_09AC32F8_game_task(char *, u8);
extern void func_09ABAEF0_game_task(UnkObj_A *self);

s32 func_09ABC8B8_game_task(Unk09AC46B0 *p, s32 ret) {
    u8 buf[12];
    s8 n;
    s8 i;
    s8 v;

    switch (p->unk531) {
    case 0:
        v = *(s8 *)&p->unk534;
        if (v == -1 || v >= p->unk536) {
            i = 0;
            n = 0;
            for (; i < p->unk536; i++) {
                buf[n++] = i;
            }
            if (n == 0) {
                *(s8 *)&p->unk534 = 0;
                func_09ABAEF0_game_task((UnkObj_A *)p);
            } else {
                *(s8 *)&p->unk534 = buf[(s8)(p->unk322 % n)];
            }
        }
        break;
    case 1:
        v = *(s8 *)&p->unk534;
        if (v == -1 || v >= p->unk536) {
            *(s8 *)&p->unk534 = *func_09AC32F8_game_task((char *)p, p->unk532);
        }
        break;
    case 2:
        v = *(s8 *)&p->unk534;
        if (v == -1 || v >= p->unk536) {
            *(s8 *)&p->unk534 = 0;
        }
        break;
    }
    p->unk506 = 2;
    p->unk508 = 1;
    p->unk504 = *(s8 *)&p->unk534;
    return ret;
}
