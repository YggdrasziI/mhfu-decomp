/* unit_09ABE260: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABE260_lobby_task.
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

extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_08885494(Unk08A62D8C *, s32, s32, s32, s32);
extern void func_09ABE400_lobby_task(UnkObj_A *);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, char *, s32, s32, s32, u8);

void func_09ABE260_lobby_task(char *self, UnkObj_A *bank, s32 id, f32 frame) {
    if (func_08864348((UnkObj_A_80 *)(self + 0x80), 0, frame)) {
        func_09ABE400_lobby_task((UnkObj_A *)self);
        func_08885494(D_08A62D8C, (s32)bank, func_08866284((UnkObj_A *)self), 0x20, 0);
        func_08883B54(D_08A62D8C, (s32)bank, id, 0, func_08866284((UnkObj_A *)self), 0x20, self + 0x200, 2, *(s32 *)(self + 0x40C), 0, 0);
    }
}
