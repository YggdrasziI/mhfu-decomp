/* unit_09AB4CE0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB4CE0_lobby_task.
 */
#include "unk_objects.h"

/* State byte at +0x1D5; the word at D_09CFBBF0 + 8 is the step shared by the scene. */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern char *D_09CFBBF0;
extern char *D_089CBBE4;

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_08813560(char *, s8, UnkObj_A *, s8);
extern void func_09AAF0B0_lobby_task(UnkObj_A *, s32, s32, s32);

#define W(o, k) (*(s32 *)((o) + (k)))
#define F(o, k) (*(f32 *)((o) + (k)))
#define UH(o, k) (*(u16 *)((o) + (k)))
#define B(o, k) (*(u8 *)((o) + (k)))

void func_09AB4CE0_lobby_task(char *p) {
    s32 *step = (s32 *)(D_09CFBBF0 + 8);

    if (*step == 2) {
        W(p, 0x1F4) = UH(p, 0x320) = 0x8000;
        func_09AAF0B0_lobby_task((UnkObj_A *)p, 0, 0, 0);
        return;
    }
    switch (B(p, 0x1D5)) {
    case 0:
        if (*step == 1) {
            F(p, 0x200) = 15175.0f;
            F(p, 0x204) = -17.0f;
            F(p, 0x208) = 2214.0f;
            F(p, 0x20C) = 0.0f;
            F(p, 0x210) = F(p, 0x200);
            F(p, 0x214) = F(p, 0x204);
            F(p, 0x218) = F(p, 0x208);
            F(p, 0x21C) = F(p, 0x20C);
            W(p, 0x1F4) = UH(p, 0x320) = 0;
            func_08813560(D_089CBBE4, 0x5E, 0, 0);
            func_088D5C74((UnkObj_A *)p, 0xFA, 0, 0);
            B(p, 0x1D5)++;
        }
        break;
    case 1:
        if (!(UH(p, 0xBC) & 1)) {
            *step = 3;
            func_09AAF0B0_lobby_task((UnkObj_A *)p, 0, 0, 0);
            W(p, 0x1F4) = UH(p, 0x320) = 0x8000;
            B(p, 0x1D5)++;
        }
        break;
    case 2:
        break;
    }
}
