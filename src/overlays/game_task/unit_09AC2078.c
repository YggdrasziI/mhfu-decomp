/* unit_09AC2078: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC2078_game_task.
 */
#include "unk_objects.h"
#include "unk_ground.h"
#include "unk_game.h"

/* func_09AC2078_game_task (game_task.ovl, ULES01213)
 *
 * Handles one command of a byte stream for an object; returns the stream
 * position after it. Names are hypotheses read from the code.
 */

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk09D1A060 *D_09D1A060_game_sub;

extern s32 func_09C400D0(Unk09D1A060 *a0, char *pos, f32 *out, void *rec);
extern u8 *func_09AB7628_game_task(Unk09AC46B0 *self, u8 *p, s32 a2, s32 a3);
extern u8 *func_09AB7758_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AB8938_game_task(Unk09AC46B0 *self, u8 *p, s32 a2);

u8 *func_09AC2078_game_task(Unk09AC46B0 *self, u8 *p) {
    f32 out;
    char rec[8];

    switch (*p++) {
    case 0:
        if (self->unk29A == D_089CC438->unk6AF0E) {
            if (func_09C400D0(D_09D1A060_game_sub, (char *)&self->unk200, &out, rec) != 0) {
                break;
            }
        }
        while (1) {
            if (p[0] == 0x5C && p[1] == 1) {
                break;
            }
            if (p[0] == 0x5C && p[1] == 2) {
                break;
            }
            p = func_09AB7628_game_task(self, p, 0x5C, 2);
        }
        p = func_09AB7758_game_task(self, p);
        if (p[0] == 0x5C && p[1] == 2) {
            p = func_09AB7758_game_task(self, p);
        }
        break;
    case 1:
        p = func_09AB8938_game_task(self, p, 0x5C);
        break;
    case 2:
        break;
    }
    return p;
}
