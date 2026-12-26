/* unit_09B3D868: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B3D868_game_task.
 */
#include "unk_quest.h"
#include "unk_objects.h"

/* func_09B3D868_game_task: six-step sequence on p[0x1D5] (jump table
 * jtbl_09C0EE58_game_task, 6 words), countdown at +0x414, fade of the byte at
 * +0x230 (255 * t / 150). Names are hypotheses.
 */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef signed char s8;
typedef float f32;

extern Unk08A62C7C *D_08A62C7C;
extern "C" void func_09ABAEF0_game_task(UnkObj_A *p);
extern "C" void func_09AC5228_game_task(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern "C" void func_0886AB7C(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern "C" void func_09AD87E8_game_task(UnkObj_A *p);
extern "C" u8 func_08864348(float, UnkObj_A_80 *, s32);
extern "C" s32 func_09AC93D8_game_task(UnkObj_A *p);
extern "C" s32 func_09AC9558_game_task(UnkObj_A *p);
extern "C" u8 func_0886A3AC(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern "C" void func_09AC9608_game_task(UnkObj_A *p);

extern "C" void func_09B3D868_game_task(Unk09AC46B0 *p) {
    u8 st;

    st = p->unk1D5;
    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk280 = 0;
        p->unk613 = 1;
        p->unk2BA = 5;
        p->unk5F7 = 0;
        func_09ABAEF0_game_task(p);
        func_09AC5228_game_task(p, 0x16, 0, 0);
        func_0886AB7C(D_08A62C7C, p);
        func_09AD87E8_game_task(p);
        p->unk523 = 1;
        break;
    case 1:
        if (p->unk80.unk10[0].unk2E != 0) {
            p->unk613 = 1;
            p->unk2BA = 5;
        }
        if (func_08864348(14.0f, &p->unk80, 0)) {
            p->unk280 = 0;
            func_09AC5228_game_task(p, 0x4B, 0, 0);
            p->unk1D5 += 1;
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09AC93D8_game_task(p);
            p->unk410 &= ~1;
            if (p->vfunc_54() == 1) {
                p->unk414 = 0x546;
            } else {
                p->unk414 = 0x708;
            }
        }
        break;
    case 3:
        func_09AC9558_game_task(p);
        if (p->vfunc_54() != 0 || func_0886A3AC(D_08A62C7C, p)) {
            if (--p->unk414 <= 0) {
                p->unk1D5 += 1;
                func_09AC9608_game_task(p);
                p->unk414 = 0x96;
            }
        }
        break;
    case 4:
        if (p->unk414 > 0) {
            p->unk414 -= 1;
        }
        if (p->unk414 <= 0) {
            p->unk638 &= ~0x8000;
            p->unk230 = 0;
            p->unk1D5 += 1;
        } else {
            p->unk230 = (u32)(255.0f * ((f32)p->unk414 / 150.0f));
        }
        break;
    case 5:
        if (p->unk6DB != 0) {
            p->vfunc_88(5, 4, 4);
        }
        break;
    }
}
