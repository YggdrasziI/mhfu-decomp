/* unit_09ACB1A0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ACB1A0_lobby_task.
 */
#include "unk_vec.h"
#include "unk_classes.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern void func_08865A9C(Unk089BB034 *, s32);
extern void func_09ABD108_lobby_task(Unk089BB034 *, s32, s32, s32, s32);

void func_09ACB1A0_lobby_task(Unk089BB034 *self) {
    switch (self->unk1D5) {
    case 0:
        func_08865A9C(self, 0x20000);
        self->unk324[0] = 0;
        func_09ABD108_lobby_task(self, 0x3E9, 0, 0, 0);
        self->unk200.x = 1960.0f;
        self->unk200.z = 948.0f;
        self->unk1F4 = 0x9000;
        self->unk4E0 = 0;
        self->unk1D5++;
        break;
    case 1:
        break;
    }
}
