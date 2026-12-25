/* unit_09BB44A0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB44A0_game_task.
 */
#include "unk_objects.h"
#include "unk_camera.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern Unk089CBBE4 *D_089CBBE4;
extern void func_09A6F4C0_game_task(Unk09A652A0 *, s32, s16, s16);
extern void func_088D5C74(Unk09A652A0 *, s32, s32, s32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_09A677F8_game_task(Unk09A652A0 *, s32, s32, s32);
extern void func_08812F90(Unk089CBBE4 *, s32, Unk09A652A0 *);

static inline s32 in_range(char *anim, f32 from, f32 to) {
    if (func_08864408(from, (UnkObj_A_80 *)anim, 0) != 0 && func_08864408(to, (UnkObj_A_80 *)anim, 0) == 0) {
        return 1;
    }
    return 0;
}

static inline s32 flag614(Unk09A652A0 *p, u32 mask) {
    return (p->unk614 & mask) != 0;
}

void func_09BB44A0_game_task(Unk09A652A0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        func_088D5C74(p, 0x589, 0, 0);
        func_08812F90(D_089CBBE4, 0, p);
        func_09A6F4C0_game_task(p, 0, 1, 0);
        break;
    case 1:
    default:
        if (p->unk1D6 != 0) {
            if (func_08864408(42.0f, &p->unk80, 0) != 0) {
                p->vfunc_6C(1, 0xB, 0xC);
            }
        } else if ((u8)in_range((char *)&p->unk80, 10.0f, 40.0f)) {
            if (p->unk1D6 == 0 && flag614(p, 1) == 0) {
                if ((u32)(p->unk1120 - 1) < 3) {
                    p->unk1D6 = 1;
                }
            }
        }
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task(p, 0, 4, 0);
        }
        break;
    }
}

}
