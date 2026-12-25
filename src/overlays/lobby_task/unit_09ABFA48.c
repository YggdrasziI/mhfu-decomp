/* unit_09ABFA48: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABFA48_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u8 func_09A9F6B0_lobby_task(Unk09B22D70 *, UnkObj_A *);
extern void func_09ABD0A0_lobby_task(UnkObj_A *, s32, s32, s32);
extern void func_09ABD3B8_lobby_task(UnkObj_A *, s32, u16);

void func_09ABFA48_lobby_task(UnkObj_A *o) {
    Unk09B22D70 *pl = D_09B22D70_lobby_task;

    switch (o->unk1D5) {
    case 0:
        *(u8 *)((char *)o + 0x482) = 1;
        ++o->unk1D5;
        func_09ABD0A0_lobby_task((UnkObj_A *)o, 0x28B, 8, 0);
        break;
    case 1:
        *(u8 *)((char *)o + 0x482) = 1;
        if ((o->unkBC & 1) == 0) {
            func_09ABD0A0_lobby_task((UnkObj_A *)o, 0x28C, 2, 0);
        }
        if (func_09A9F6B0_lobby_task((Unk09B22D70 *)pl, (UnkObj_A *)o) == 1) {
            ++o->unk1D5;
        }
        break;
    case 2:
        *(u8 *)((char *)o + 0x482) = 1;
        ++o->unk1D5;
        func_09ABD0A0_lobby_task((UnkObj_A *)o, 0x28D, 2, 0);
        break;
    case 3:
        *(u8 *)((char *)o + 0x482) = 1;
        if ((o->unkBC & 1) == 0) {
            func_09ABD0A0_lobby_task((UnkObj_A *)o, 0x28A, 8, 0);
            o->unk414 = 16;
            ++o->unk1D5;
        }
        break;
    case 4:
        *(u8 *)((char *)o + 0x482) = 1;
        if (--o->unk414 <= 0) {
            o->unk414 = 0x80;
            ++o->unk1D5;
        }
        break;
    case 5:
        if (--o->unk414 <= 0) {
            func_09ABD3B8_lobby_task((UnkObj_A *)o, 0, 0x69);
        }
        break;
    }
}
