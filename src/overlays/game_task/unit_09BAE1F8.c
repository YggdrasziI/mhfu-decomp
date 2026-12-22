/* unit_09BAE1F8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BAE1F8_game_task.
 */
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct Obj {
    char pad000[0x1E6];
    u16 h1E6;
    u8 b1E8;
    char pad1E9[0x610 - 0x1E9];
    s16 h610;
    char pad612[0x1140 - 0x612];
    s16 h1140;
} Obj;

extern Unk089CC438 *D_089CC438;
extern s32 func_088D6A1C(Obj *, s32);
extern void func_09C60CA0(Obj *, s32, s32, s32, s32, f32);

#pragma optimize_for_size off

void func_09BAE1F8_game_task(Obj *p, s16 add) {
    if (p->b1E8 == 7) {
        if ((u8)func_088D6A1C(p, 0xD7) == 1) {
            add = (s16)(s32)(1.2f * add);
        } else if ((u8)func_088D6A1C(p, 0xD8) == 1) {
            add = (s16)(s32)(0.8f * add);
        }
        p->h1140 += add;
        if (add >= 0) {
            if (p->h1140 >= 0x64) {
                p->h1140 = 0x64;
                if ((s32)(p->h1E6 == D_089CC438->unk28) == 1) {
                    if (p->h610 == 0) {
                        func_09C60CA0(p, 0, 2, 0xA, 0, 4.0f);
                    }
                }
                p->h610 = 0x384;
            }
        } else if (p->h1140 < 0) {
            p->h1140 = 0;
        }
    }
}
