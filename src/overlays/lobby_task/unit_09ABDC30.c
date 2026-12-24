/* unit_09ABDC30: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABDC30_lobby_task.
 */
#include "unk_sound.h"
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk08A62D8C *D_08A62D8C;

extern u8 func_08865BAC(UnkObj_A *);
extern void func_09ABE400_lobby_task(char *);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, char *, s32, s32, s32, u8);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);

void func_09ABDC30_lobby_task(UnkObj_A *self, s32 bank, s32 id, char *pos, s32 mode) {
    if (func_08865BAC(self) == 1) {
        func_09ABE400_lobby_task((char *)self);
        if (pos != 0) {
            func_08883B54(D_08A62D8C, bank, id, 0, func_08866284(self), 0, pos, mode, self->unk40C, 0, 0);
        } else {
            func_08883988(D_08A62D8C, bank, id, 0, func_08866284(self), 0, self->unk40C, 0, 0);
        }
    }
}
