/* unit_09ABDBC8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABDBC8_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_objects.h"
#include "unk_classes.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern void func_09A95938_lobby_task(Unk09B22D70 *, UnkObj_A *);
extern void func_09AF2600_lobby_task(UnkObj_A *);
void func_09ABDBC8_lobby_task(Unk089BB034 *self);
}

void func_09ABDBC8_lobby_task(Unk089BB034 *self) {
    s32 old = *(s8 *)&*(int *)&self->unk484;

    if (*(s32 *)D_09B22D70_lobby_task == 0 && *(s8 *)&self->unk482 == 0 && old == 0) {
        func_09A95938_lobby_task(D_09B22D70_lobby_task, self);
        if (*(s8 *)&*(int *)&self->unk484 != 0) {
            func_09AF2600_lobby_task(self);
        }
    }
}
