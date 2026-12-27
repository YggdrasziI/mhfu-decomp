/* unit_09AC2880: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC2880_game_task, with its jump
 * table (jtbl_09C0CFE0_game_task in .data, 0x20 bytes: 7 words + 1 pad).
 */

#include "unk_objects.h"
#include "unk_player.h"

/* func_09AC2880_game_task (game_task.ovl, ULES01213)
 *
 * Handles one command of a byte stream for an object; returns the stream
 * position after it. Names are hypotheses read from the code.
 * `cont` is left unset on the switch path, as in the original code (the
 * loop guard reads the saved register as it is).
 * `case 0:` shares the `default:` body of the first inner switch: it adds no
 * compare but stops the reuse of the compared 3 for `res = 3`.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 *func_09AB7628_game_task(Unk09AC46B0 *self, u8 *p, s32 a2, s32 a3);
extern u8 *func_09AB7758_game_task(Unk09AC46B0 *self, u8 *p);

u8 *func_09AC2880_game_task(Unk09AC46B0 *self, u8 *p) {
    u8 b;
    Unk088CE05C *o;
    u8 res;
    u8 cont;

    switch (*p++) {
    case 0:
        b = self->unk511;
        p += 2;
        if (b != 0xFF) {
            o = func_088DCEBC(D_09A4F0C4, b & 0xF);
            if (o == 0) {
                cont = 1;
                res = 3;
                goto loop;
            }
        } else {
            cont = 1;
            res = 3;
            goto loop;
        }
        if (self->unk292 == 1) {
            switch (o->unk292) {
            default:
            case 0:
                res = 3;
                break;
            case 2:
            case 3:
                res = 2;
                break;
            }
        } else {
            switch (o->unk292) {
            default:
            case 10:
                res = 3;
                break;
            case 4:
            case 5:
            case 7:
            case 9:
                res = 2;
                break;
            case 6:
            case 8:
                res = 1;
                break;
            }
        }
        if (res == 1) {
            break;
        }
    loop:
        if (cont) {
            do {
                p = func_09AB7628_game_task(self, p, 0x62, 0xFF);
                if ((p[0] == 0x62 && p[1] == res) || (p[0] == 0x62 && p[1] == 0xFF)) {
                    cont = 0;
                }
                p = func_09AB7758_game_task(self, p);
            } while (cont);
        }
        break;
    case 1:
    case 2:
    case 3:
        while (1) {
            p = func_09AB7628_game_task(self, p, 0x62, 0xFF);
            if (p[1] == 0xFF) {
                p += 2;
                break;
            }
            p += 2;
        }
        break;
    case 0xFF:
        break;
    }
    return p;
}
