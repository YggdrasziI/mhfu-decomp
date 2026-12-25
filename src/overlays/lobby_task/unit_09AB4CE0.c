/* unit_09AB4CE0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB4CE0_lobby_task.
 */
#include "unk_village.h"
#include "unk_camera.h"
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

extern Unk09CFBBF0 *D_09CFBBF0;
extern Unk089CBBE4 *D_089CBBE4;

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_08813560(Unk089CBBE4 *, s8, UnkObj_A *, s8);
extern void func_09AAF0B0_lobby_task(UnkObj_A *, s32, s32, s32);

#define W(o, k) (*(s32 *)((o) + (k)))
#define F(o, k) (*(f32 *)((o) + (k)))
#define UH(o, k) (*(u16 *)((o) + (k)))
#define B(o, k) (*(u8 *)((o) + (k)))

void func_09AB4CE0_lobby_task(UnkObj_A *p) {
    s32 *step = (s32 *)((char *)D_09CFBBF0 + 8);

    if (*step == 2) {
        p->unk1F4 = UH((char *)p, 0x320) = 0x8000;
        func_09AAF0B0_lobby_task(p, 0, 0, 0);
        return;
    }
    switch (p->unk1D5) {
    case 0:
        if (*step == 1) {
            p->unk200 = 15175.0f;
            p->unk204 = -17.0f;
            p->unk208 = 2214.0f;
            p->unk20C = 0.0f;
            p->unk210 = p->unk200;
            p->unk214 = p->unk204;
            p->unk218 = p->unk208;
            p->unk21C = p->unk20C;
            p->unk1F4 = UH((char *)p, 0x320) = 0;
            func_08813560(D_089CBBE4, 0x5E, 0, 0);
            func_088D5C74(p, 0xFA, 0, 0);
            p->unk1D5++;
        }
        break;
    case 1:
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            *step = 3;
            func_09AAF0B0_lobby_task(p, 0, 0, 0);
            p->unk1F4 = UH((char *)p, 0x320) = 0x8000;
            p->unk1D5++;
        }
        break;
    case 2:
        break;
    }
}
