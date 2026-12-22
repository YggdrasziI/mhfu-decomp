/* unit_09AAED10: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAED10_lobby_task.
 */
#include "unk_game.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern char *D_08A631A0;
extern Unk089CC438 *D_089CC438;
extern u16 func_088900C4(char *, s32);
extern void func_08865CEC(UnkObj_A *, s16);
extern u8 func_08865CB8(UnkObj_A *, s32, s32);
extern void func_09AAF0B0_lobby_task(UnkObj_A *, s32, s32, s32);
extern s32 func_09AB07D8_lobby_task(UnkObj_A *);
extern void func_09AB07E8_lobby_task(UnkObj_A *, s32, s32);

void func_09AAED10_lobby_task(UnkObj_A *p, s32 a1, s32 a2, u16 a3) {
    p->unk460 = p->unk298;
    p->unk461 = p->unk299;
    p->unk298 = a1;
    p->unk299 = a2;
    p->unk1D5 = 0;
    p->unk1D6 = 0;
    p->unk1D7 = 0;
    p->unk322 = func_088900C4(D_08A631A0, 1);
    p->unk410 &= ~4;
    if ((a3 & 1) == 0) {
        *(u8 *)((char *)p + 0x1A8) = 0;
        *(u16 *)((char *)p + 0x1B8) = 0;
        *(u16 *)((char *)p + 0x1B0) = 0;
        *(u8 *)((char *)p + 0x1A9) = 0;
        *(u16 *)((char *)p + 0x1BA) = 0;
        *(u16 *)((char *)p + 0x1B2) = 0;
        *(u8 *)((char *)p + 0x1AA) = 0;
        *(u16 *)((char *)p + 0x1BC) = 0;
        *(u16 *)((char *)p + 0x1B4) = 0;
        *(u8 *)((char *)p + 0x1AB) = 0;
        *(u16 *)((char *)p + 0x1BE) = 0;
        *(u16 *)((char *)p + 0x1B6) = 0;
    }
    func_08865CEC(p, 0);
    *(s32 *)((char *)p + 0x288) &= 0x80100;
    *(s32 *)((char *)p + 0x28C) = 0;
    p->unk94 = 2.0f;
    *(f32 *)((char *)p + 0xD4) = 2.0f;
    if (p->unk1E6 != D_089CC438->unk28) {
        if (func_08865CB8(p, 0, 0) == 0) {
            return;
        }
        if (p->unk324 != 1) {
            func_09AAF0B0_lobby_task(p, 0, 4, 0);
        }
    }
    if (func_09AB07D8_lobby_task(p) != 0) {
        func_09AB07E8_lobby_task(p, 0, 0);
    }
}
