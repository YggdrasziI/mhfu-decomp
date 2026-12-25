/* unit_09ACD5A0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ACD5A0_lobby_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;

extern "C" {
extern void func_09ACBF68_lobby_task(UnkObj_A *);
void func_09ACD5A0_lobby_task(UnkObj_A *self);
}

void func_09ACD5A0_lobby_task(UnkObj_A *self) {
    switch (self->unk1D5) {
    case 0:
    case 1:
        self->unk1F4 = 0;
        self->unk414 = 16;
        self->unk1D5 += 1;
        break;
    case 2:
        if (--self->unk414 <= 0) {
            self->unk1D5 += 1;
        }
        break;
    default:
        func_09ACBF68_lobby_task(self);
        break;
    }
}
