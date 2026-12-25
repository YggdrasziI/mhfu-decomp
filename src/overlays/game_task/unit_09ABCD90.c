/* func_09ABCD90_game_task (game_task.ovl, ULES01213) */
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern u8 func_09ABE788_game_task(Unk09AC46B0 *self, u16 id);
extern u8 *func_09AB7628_game_task(Unk09AC46B0 *self, u8 *p, s32 a2, s32 a3);
extern u8 *func_09AB7758_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AB8938_game_task(Unk09AC46B0 *self, u8 *p, s32 a2);

u8 *func_09ABCD90_game_task(Unk09AC46B0 *self, u8 *p) {
    u16 id;

    switch (*p) {
    case 0:
        id = self->unk2E0;
        p++;
        if (self->unk29A == id || id == 0xFFFF) {
            goto clear;
        }
        switch (func_09ABE788_game_task(self, id) == 1) {
        case 1:
            break;
        case 2:
            break;
        case 0:
        clear:
            self->unk506 = 0;
            self->unk508 = 0;
            self->unk504 = 0;
            self->unk50A = 0;
            self->unk50C = 0;
            self->unk50E = 0;
            while (1) {
                if ((p[0] == 3 && p[1] == 1) || (p[0] == 3 && p[1] == 2)) {
                    break;
                }
                p = func_09AB7628_game_task(self, p, 3, 2);
            }
            p = func_09AB7758_game_task(self, p);
            if (p[0] == 3 && p[1] == 2) {
                p = func_09AB7758_game_task(self, p);
            }
            break;
        }
        break;
    case 1:
        p = func_09AB8938_game_task(self, p + 1, 3);
        break;
    case 2:
        p++;
        break;
    }
    return p;
}
