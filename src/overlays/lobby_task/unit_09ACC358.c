/* unit_09ACC358: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ACC358_lobby_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;

extern void func_09ABD108_lobby_task(UnkObj_A *, s32, s32, s32, s32);

void func_09ACC358_lobby_task(UnkObj_A *self) {
    switch (self->unk1D6) {
    case 0:
        self->unk4EE = 0;
        func_09ABD108_lobby_task(self, 0x408, 4, 0x3A, 0);
        self->unk1D6 += 1;
        break;
    case 1:
        break;
    }
}
