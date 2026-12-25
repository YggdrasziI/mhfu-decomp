/* unit_09ABDEE8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABDEE8_lobby_task.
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
extern void func_09ABE400_lobby_task(UnkObj_A *);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, char *, s32, s32, s32, u8);

void func_09ABDEE8_lobby_task(char *self, UnkObj_A *id, char *pos) {
    if (func_08865BAC((UnkObj_A *)self) == 1) {
        func_09ABE400_lobby_task((UnkObj_A *)self);
        func_08883B54(D_08A62D8C, 3, (s32)id, 0, func_08866284((UnkObj_A *)self), 0, pos, 2, *(s32 *)(self + 0x40C), 0, 0);
    }
}
