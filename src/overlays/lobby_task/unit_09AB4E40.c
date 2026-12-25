/* unit_09AB4E40: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB4E40_lobby_task.
 */
#include "unk_sound.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_objects.h"
#include "unk_game.h"

/* State byte at +0x1D5. */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk08A62D90 *D_08A62D90;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern u16 D_089ACA0C[];

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern s16 func_08831FF8(Unk089CBBEC *, UnkObj_A *, s32, s32, u8, s32);
extern void func_088D8900(UnkObj_A *);
extern void func_08885E3C(Unk08A62D90 *, s16);
extern char *func_0885151C(Unk089CC438 *, u16);
extern u8 func_088307BC(Unk089CBBEC *, char *);
extern void func_09AAF0B0_lobby_task(UnkObj_A *, s32, s32, s32);

#define W(o, k) (*(s32 *)((o) + (k)))
#define H(o, k) (*(s16 *)((o) + (k)))
#define UH(o, k) (*(u16 *)((o) + (k)))
#define B(o, k) (*(u8 *)((o) + (k)))

void func_09AB4E40_lobby_task(UnkObj_A *p) {
    char *q = (char *)&D_089CC438->unk4A0.unk69D98;

    switch (p->unk1D5) {
    case 0:
        func_088D5C74(p, 0x739, -0xE, 0);
        p->unk1D7 = 0;
        p->unk1D5++;
        break;
    case 1:
    default:
        if (func_08864348(90.0f, &p->unk80, 0)) {
            if (UH(q, 0xAC) != 0) {
                func_08831FF8(D_089CBBEC, p, UH(q, 0xAC), p->unk64A, 3, 1);
                func_088D8900(p);
                UH(q, 0xAC) = 0;
            } else {
                func_08885E3C(D_08A62D90, 0x18F9);
                func_088307BC(D_089CBBEC, func_0885151C(D_089CC438, D_089ACA0C[0]));
            }
        }
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            D_09B22D70_lobby_task->unk0 = 0;
            func_09AAF0B0_lobby_task(p, 0, 4, 0);
        }
        break;
    }
}
