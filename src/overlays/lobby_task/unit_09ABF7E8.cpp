/* unit_09ABF7E8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABF7E8_lobby_task.
 */
#include "unk_objects.h"
#include "unk_classes.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern void func_09ABD3B8_lobby_task(UnkObj_A *, s32, u16);
void func_09ABF7E8_lobby_task(Unk089BB034 *o);
}

void func_09ABF7E8_lobby_task(Unk089BB034 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk414 = 8;
        ++o->unk1D5;
        break;
    case 1:
        if (--o->unk414 <= 0) {
            *(u8 *)&*(int *)&o->unk484 = 0;
            func_09ABD3B8_lobby_task(o, 0, 0x64);
        }
        break;
    }
}
