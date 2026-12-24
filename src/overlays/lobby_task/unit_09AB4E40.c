/* unit_09AB4E40: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB4E40_lobby_task.
 */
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

extern char *D_09B22D70_lobby_task;
extern char *D_08A62D90;
extern char *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern u16 D_089ACA0C[];

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(f32, char *, s32);
extern s16 func_08831FF8(char *, UnkObj_A *, s32, s32, u8, s32);
extern void func_088D8900(UnkObj_A *);
extern void func_08885E3C(char *, s16);
extern char *func_0885151C(Unk089CC438 *, u16);
extern u8 func_088307BC(char *, char *);
extern void func_09AAF0B0_lobby_task(UnkObj_A *, s32, s32, s32);

#define W(o, k) (*(s32 *)((o) + (k)))
#define H(o, k) (*(s16 *)((o) + (k)))
#define UH(o, k) (*(u16 *)((o) + (k)))
#define B(o, k) (*(u8 *)((o) + (k)))

void func_09AB4E40_lobby_task(char *p) {
    char *q = (char *)D_089CC438 + 0x6A238;

    switch (B(p, 0x1D5)) {
    case 0:
        func_088D5C74((UnkObj_A *)p, 0x739, -0xE, 0);
        B(p, 0x1D7) = 0;
        B(p, 0x1D5)++;
        break;
    case 1:
    default:
        if (func_08864348(90.0f, p + 0x80, 0)) {
            if (UH(q, 0xAC) != 0) {
                func_08831FF8(D_089CBBEC, (UnkObj_A *)p, UH(q, 0xAC), H(p, 0x64A), 3, 1);
                func_088D8900((UnkObj_A *)p);
                UH(q, 0xAC) = 0;
            } else {
                func_08885E3C(D_08A62D90, 0x18F9);
                func_088307BC(D_089CBBEC, func_0885151C(D_089CC438, D_089ACA0C[0]));
            }
        }
        if (!(UH(p, 0xBC) & 1)) {
            W(D_09B22D70_lobby_task, 0) = 0;
            func_09AAF0B0_lobby_task((UnkObj_A *)p, 0, 4, 0);
        }
        break;
    }
}
