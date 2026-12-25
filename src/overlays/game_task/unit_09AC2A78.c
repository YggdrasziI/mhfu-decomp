/* func_09AC2A78_game_task (game_task.ovl, ULES01213) */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern u8 *func_09AB7628_game_task(Unk09AC46B0 *self, u8 *p, s32 a2, s32 a3);
extern u8 *func_09AB7758_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AB8938_game_task(Unk09AC46B0 *self, u8 *p, s32 a2);

u8 *func_09AC2A78_game_task(Unk09AC46B0 *self, u8 *p) {
    switch (*p++) {
    case 0: {
        u8 m = *p++;
        if (self->unk4AE & m) {
            break;
        }
        for (;;) {
            if ((p[0] == 0x63 && p[1] == 1) || (p[0] == 0x63 && p[1] == 2)) {
                break;
            }
            p = func_09AB7628_game_task(self, p, 0x63, 2);
        }
        p = func_09AB7758_game_task(self, p);
        if (p[0] == 0x63 && p[1] == 2) {
            p = func_09AB7758_game_task(self, p);
        }
        break;
    }
    case 1:
        p = func_09AB8938_game_task(self, p, 0x63);
        break;
    case 2:
        break;
    }
    return p;
}
