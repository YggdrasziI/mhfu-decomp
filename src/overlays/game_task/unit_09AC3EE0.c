/* unit_09AC3EE0: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC3EE0_game_task.
 */
#include "unk_player.h"
#include "unk_objects.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned short u16;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk09A4F0C4 *D_09A4F0C4;

extern char *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_08865C2C(UnkObj_A *, Vec *, u16, Vec *);
extern u8 *func_09AB7628_game_task(char *, u8 *, s32, s32);
extern u8 *func_09AB7758_game_task(char *, u8 *);
extern u8 *func_09AB8938_game_task(char *, u8 *, s32);
extern s32 func_09AB9FC8_game_task(UnkObj_A *, u8, Vec *, s32);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);

/* func_09AC3EE0_game_task (game_task.ovl, ULES01213)
 *
 * Command 0x78 of a byte stream: tests whether the angle to a target lies
 * between two bounds and skips the matching branch of the stream. Names are
 * hypotheses read from the code.
 */
u8 *func_09AC3EE0_game_task(char *self, u8 *p) {
    Vec pos;
    Vec dir;
    u16 lo;
    u16 hi;
    s32 hit;
    char *obj;
    u16 d;
    u16 h;

    switch (*p++) {
    case 0:
        lo = *p++;
        hi = *p++;
        hit = 0;
        if (*(u16 *)(self + 0x506) == 1 && *(u16 *)(self + 0x508) == 0 &&
            (s16)(h = *(u16 *)(self + 0x504)) != 0xFF) {
            obj = func_088DCEBC(D_09A4F0C4, h);
            if (obj != 0) {
                func_09AB9FC8_game_task((UnkObj_A *)self, *(u8 *)(self + 0x504), &pos, 0);
                func_08865C2C((UnkObj_A *)self, &dir, *(u16 *)(obj + 0x29A), &pos);
                d = func_09AC8AF0_game_task((UnkObj_A *)self, (Vec *)(self + 0x260), &dir) -
                    *(s32 *)(self + 0x1F4);
                if ((u16)(lo << 8) > d || (u16)(hi << 8) < d) {
                    hit = 1;
                }
            } else {
                hit = 1;
            }
        } else {
            hit = 1;
        }
        if (hit == 0) {
            if (p[0] == 0x78 && p[1] == 1) {
                p = func_09AB7758_game_task(self, p);
                if (p[0] == 0x78 && p[1] == 2) {
                    p = func_09AB7758_game_task(self, p);
                } else {
                    p = func_09AB7758_game_task(self, func_09AB7628_game_task(self, p, 0x78, 2));
                }
            }
        } else {
            while (1) {
                if (p[0] == 0x78 && p[1] == 1) {
                    break;
                }
                if (p[0] == 0x78 && p[1] == 2) {
                    break;
                }
                p = func_09AB7628_game_task(self, p, 0x78, 2);
            }
            p = func_09AB7758_game_task(self, p);
            if (p[0] == 0x78 && p[1] == 2) {
                p = func_09AB7758_game_task(self, p);
            }
        }
        break;
    case 1:
        p = func_09AB8938_game_task(self, p, 0x78);
        break;
    case 2:
        break;
    }
    return p;
}
