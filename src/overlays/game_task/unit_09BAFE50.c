/* unit_09BAFE50: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BAFE50_game_task.
 */
#include "unk_camera.h"
#include "unk_nodes.h"
#include "unk_game.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_08865CEC(UnkObj_A *, s16);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B62E48_game_task(Unk09C18FD0 *, UnkObj_A *, s32, s32);
extern void func_09BB02C0_game_task(Unk09A652A0 *, s32);

/* 1 when the animation frame is between lo and hi. */
static inline s32 in_frames(UnkObj_A *p, f32 lo, f32 hi) {
    if (func_08864408(lo, &p->unk80, 0) != 0 && func_08864408(hi, &p->unk80, 0) == 0) {
        return 1;
    }
    return 0;
}

void func_09BAFE50_game_task(UnkObj_A *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 = p->unk1D5 + 1;
        func_09A6F4C0_game_task(p, 0, 1, 0);
        func_088D5C74(p, 0x57B, 2, 0);
        func_08865CEC(p, 0);
        func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x55, 0);
        *(u16 *)((char *)p + 0x468) = 0x3C;
        break;
    case 1:
    default:
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task(p, 0, 4, 0);
            break;
        }
        if (func_08864348(84.0f, &p->unk80, 0)) {
            func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x56, 0);
        }
        if (func_08864348(86.0f, &p->unk80, 0)) {
            func_08812F90(D_089CBBE4, 2, p);
        }
        if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1 && (u8)in_frames(p, 100.0f, 154.0f)) {
            func_09BB02C0_game_task((Unk09A652A0 *)p, 4);
        }
        break;
    }
}
