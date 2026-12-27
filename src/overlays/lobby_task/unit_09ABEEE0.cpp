/* unit_09ABEEE0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABEEE0_lobby_task.
 */
#include "unk_objects.h"
#include "unk_classes.h"

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

extern "C" {
extern void func_09ABD0A0_lobby_task(UnkObj_A *, s32, s32, s32);
void func_09ABEEE0_lobby_task(Unk089BB034 *o);
}

void func_09ABEEE0_lobby_task(Unk089BB034 *o) {
    switch (o->unk1D5) {
    case 0:
        *(s8 *)&*(unsigned short *)&o->unk4EA = 1;
        ++o->unk1D5;
        func_09ABD0A0_lobby_task(o, 0x294, 0x14, 0);
        break;
    case 1:
        break;
    }
}
