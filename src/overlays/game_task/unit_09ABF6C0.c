/* func_09ABF6C0_game_task (game_task.ovl, ULES01213) */
#include "unk_objects.h"

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

extern u8 *func_09AB7628_game_task(Unk09AC46B0 *self, u8 *p, s32 a2, s32 a3);
extern u8 *func_09AB7758_game_task(Unk09AC46B0 *self, u8 *p);

u8 *func_09ABF6C0_game_task(Unk09AC46B0 *self, u8 *p) {
    switch (*p++) {
    case 0:
        self->unk54B = *p++;
        *(u8 **)((char *)self + 0x4F8) = p;
        if (self->unk54B > 0) {
            break;
        }
        while (1) {
            if (p[0] != 0x24 || p[1] != 2) {
                p = func_09AB7628_game_task(self, p, 0x24, 1);
            } else {
                p = func_09AB7758_game_task(self, p);
                if (p[0] == 0x24 && p[1] == 1) {
                    p = func_09AB7758_game_task(self, p);
                }
                break;
            }
        }
        break;
    case 1:
        if (--self->unk54B > 0) {
            p = *(u8 **)((char *)self + 0x4F8);
        }
        break;
    }
    return p;
}
