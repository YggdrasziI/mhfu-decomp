/* unit_09ABF280: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABF280_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

extern "C" {
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern void func_09ABD0A0_lobby_task(UnkObj_A *, s32, s32, s32);
extern void func_09ABD3B8_lobby_task(UnkObj_A *, s32, u16);
void func_09ABF280_lobby_task(UnkObj_A *o, s32 kind);
}

void func_09ABF280_lobby_task(UnkObj_A *o, s32 kind) {
    Unk09B22D70 *pl = D_09B22D70_lobby_task;

    switch (o->unk1D5) {
    case 0:
        ++o->unk1D5;
        switch ((s8)kind) {
        case 0:
            func_09ABD0A0_lobby_task(o, 0x291, 8, 0);
            break;
        case 1:
            func_09ABD0A0_lobby_task(o, 0x290, 8, 0);
            break;
        }
        break;
    case 1:
        if (*(s32 *)pl == 6) {
            func_09ABD3B8_lobby_task(o, 0, 0x65);
        }
        break;
    }
}
