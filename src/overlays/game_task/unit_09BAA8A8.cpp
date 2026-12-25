/* unit_09BAA8A8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BAA8A8_game_task.
 */
#include "unk_camera.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk089CBBE4 *D_089CBBE4;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
extern u8 func_08864408(float, UnkObj_A_80 *, s32);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
void func_09BAA8A8_game_task(Unk09A652A0 *p);
}

static inline s32 in_frames(Unk09A652A0 *p, f32 lo, f32 hi) {
    s32 r;
    if ((u8)func_08864408(lo, &p->unk80, 0) != 0 && (u8)func_08864408(hi, &p->unk80, 0) == 0) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}


void func_09BAA8A8_game_task(Unk09A652A0 *p) {
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        func_088D5C74(p, 0x580, 4, 0);
        func_08812F90(D_089CBBE4, 0, p);
        func_09A6F4C0_game_task(p, 0, 1, 0);
        return;
    case 1:
        break;
    }
    if (p->unk1D6 != 0) {
        if ((u8)func_08864408(32.0f, &p->unk80, 0) != 0) {
            func_09A67778_game_task(p, 1, 0x10, 0xC);
        }
    } else if ((u8)in_frames(p, 14.0f, 50.0f) && p->unk1D6 == 0 && (s32)((p->unk614 & 1) != 0) == 0) {
        if (p->unk1120 == 1 || p->unk1120 == 2 || p->unk1120 == 3) {
            p->unk1D6 = 1;
        }
    }
    if (!(p->unk80.unk10[0].unk2C & 1)) {
        func_09A677F8_game_task(p, 0, 6, 0);
    }
}
