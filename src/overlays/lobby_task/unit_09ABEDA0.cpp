/* unit_09ABEDA0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABEDA0_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_objects.h"
#include "unk_classes.h"

typedef int s32;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

extern "C" {
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern void func_09ABD0A0_lobby_task(UnkObj_A *, s32, s32, s32);
extern void func_09ABD108_lobby_task(UnkObj_A *, s32, s32, s32, s32);
extern void func_09ABD3B8_lobby_task(UnkObj_A *, s32, u16);
void func_09ABEDA0_lobby_task(Unk089BB034 *o, s32 kind);
}

void func_09ABEDA0_lobby_task(Unk089BB034 *o, s32 kind) {
    Unk09B22D70 *pl = D_09B22D70_lobby_task;

    if (o->unk480 == 4 && pl->unk0 == 14) {
        *(u8 *)&*(int *)&o->unk484 = 0;
        func_09ABD3B8_lobby_task(o, 0, 0x64);
        return;
    }
    switch (o->unk1D5) {
    case 0:
        ++o->unk1D5;
        switch ((s8)kind) {
        case 0:
            func_09ABD0A0_lobby_task(o, 1, 8, 0);
            break;
        case 1:
            func_09ABD108_lobby_task(o, 0x3E9, 8, 0, 0);
            break;
        case 2:
            func_09ABD0A0_lobby_task(o, 0x3F, 8, 0);
            break;
        case 3:
            func_09ABD0A0_lobby_task(o, 0x35A, 8, 0);
            break;
        }
        break;
    case 1:
        break;
    }
}
