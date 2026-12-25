/* unit_09BB3CD8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB3CD8_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

#define B(p, k) (*(u8 *)((char *)(p) + (k)))

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09A6F4C0_game_task(Unk09A652A0 *, s32, s16, s16);
extern void func_088D5C74(Unk09A652A0 *, s32, s32, s32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_09A677F8_game_task(Unk09A652A0 *, s32, s32, s32);
extern void func_09B62E48_game_task(Unk09C18FD0 *, Unk09A652A0 *, s32, s32);
extern s32 func_09A8B4D0_game_task(Unk09A652A0 *, s32);
extern s32 func_09BB4850_game_task(Unk09A652A0 *);
extern s32 func_09BB4890_game_task(Unk09A652A0 *, u8, u8);
extern s32 func_09BB4D10_game_task(Unk09A652A0 *);
extern s32 func_09A8B160_game_task(Unk09A652A0 *);

static inline s32 in_range(char *anim, f32 from, f32 to) {
    if (func_08864408(from, (UnkObj_A_80 *)anim, 0) != 0 && func_08864408(to, (UnkObj_A_80 *)anim, 0) == 0) {
        return 1;
    }
    return 0;
}

void func_09BB3CD8_game_task(Unk09A652A0 *p, s32 mode) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk1D6 = 0;
        p->unk1D7 = 0xFF;
        func_09A6F4C0_game_task(p, 0, 1, 0);
        switch (mode) {
        case 0:
        default:
            func_088D5C74(p, 0x57E, 4, 10);
            p->unk468 = 0x19;
            break;
        case 1:
        case 2:
            func_088D5C74(p, 0x57E, 4, 0x14);
            p->unk468 = 0x14;
            break;
        }
        func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x40, 0);
        break;
    case 1:
    default:
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task(p, 0, 4, 0);
        } else if ((u8)func_09A8B4D0_game_task(p, 7) != 1) {
            if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
                if (p->unk1D7 == 0xFF) {
                    if ((u8)in_range((char *)&p->unk80, 54.0f, 100.0f)) {
                        p->unk1D7 = func_09BB4850_game_task((Unk09A652A0 *)p);
                        p->unk1D7 = func_09BB4890_game_task((Unk09A652A0 *)p, p->unk1D7, 1);
                    }
                }
                if (p->unk1D7 != 0xFF) {
                    if ((u8)in_range((char *)&p->unk80, 54.0f, 100.0f)) {
                        if (p->unk1D7 == 1) {
                            if (p->unk67C == 0 || !(u8)func_09BB4D10_game_task((Unk09A652A0 *)p)) {
                                p->vfunc_6C(1, 0xE, 0xC);
                            } else {
                                p->vfunc_6C(1, 0xD, 4);
                            }
                        } else {
                            func_09BB4890_game_task((Unk09A652A0 *)p, p->unk1D7, 0);
                        }
                    }
                }
                if (func_08864408(54.0f, &p->unk80, 0) != 0) {
                    func_09A8B160_game_task((Unk09A652A0 *)p);
                }
            }
        }
        break;
    }
}

}
