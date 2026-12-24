/* unit_09AC21C0: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC21C0_game_task.
 */
#include "unk_objects.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern u8 *func_09AB7628_game_task(char *, u8 *, s32, s32);
extern u8 *func_09AB7758_game_task(char *, u8 *);
extern u8 *func_09AB8938_game_task(char *, u8 *, s32);
extern void func_09AB9070_game_task(UnkObj_A *, Vec *);

u8 *func_09AC21C0_game_task(char *self, u8 *p) {
    switch (*p++) {
    case 0:
        func_09AB9070_game_task((UnkObj_A *)self, (Vec *)(self + 0x5D0));
        if (*(f32 *)(self + 0x5D0) == 0.0f || *(f32 *)(self + 0x5D4) == 0.0f ||
            *(f32 *)(self + 0x5D8) == 0.0f) {
            while (1) {
                if (p[0] == 0x5D && p[1] == 1) {
                    break;
                }
                if (p[0] == 0x5D && p[1] == 2) {
                    break;
                }
                p = func_09AB7628_game_task(self, p, 0x5D, 2);
            }
            p = func_09AB7758_game_task(self, p);
            if (p[0] == 0x5D && p[1] == 2) {
                p = func_09AB7758_game_task(self, p);
            }
        }
        break;
    case 1:
        p = func_09AB8938_game_task(self, p, 0x5D);
        break;
    case 2:
        break;
    }
    return p;
}
