/* unit_09ABF918: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABF918_lobby_task.
 */
#include "unk_main.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09ABD0A0_lobby_task(UnkObj_A *, s32, s32, s32);
extern void func_09ABD3B8_lobby_task(UnkObj_A *, s32, u16);
void func_09ABF918_lobby_task(UnkObj_A *o);
}

void func_09ABF918_lobby_task(UnkObj_A *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk414 = (func_088900C4(D_08A631A0, 1) & 0x7F) + 30;
        ++o->unk1D5;
        func_09ABD0A0_lobby_task(o, 0x28A, 10, 0);
        break;
    case 1:
        if (--o->unk414 <= 0) {
            if (func_088900C4(D_08A631A0, 1) & 1) {
                func_09ABD3B8_lobby_task(o, 0, 0x73);
            } else {
                --o->unk1D5;
            }
        }
        break;
    }
}
