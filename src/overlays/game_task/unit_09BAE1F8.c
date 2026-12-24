/* unit_09BAE1F8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BAE1F8_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern u8 func_088D6A1C(Unk09A652A0 *, u8);
extern void func_09C60CA0(Unk09A652A0 *, s32, s32, s32, s32, f32);

#pragma optimize_for_size off

void func_09BAE1F8_game_task(Unk09A652A0 *p, s16 add) {
    if (p->unk1E8 == 7) {
        if ((u8)func_088D6A1C(p, 0xD7) == 1) {
            add = (s16)(s32)(1.2f * add);
        } else if ((u8)func_088D6A1C(p, 0xD8) == 1) {
            add = (s16)(s32)(0.8f * add);
        }
        p->unk1140 += add;
        if (add >= 0) {
            if (p->unk1140 >= 0x64) {
                p->unk1140 = 0x64;
                if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
                    if (p->unk610 == 0) {
                        func_09C60CA0(p, 0, 2, 0xA, 0, 4.0f);
                    }
                }
                p->unk610 = 0x384;
            }
        } else if (p->unk1140 < 0) {
            p->unk1140 = 0;
        }
    }
}
