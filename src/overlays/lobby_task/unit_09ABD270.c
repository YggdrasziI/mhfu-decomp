/* unit_09ABD270: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABD270_lobby_task.
 */
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

void func_09ABD270_lobby_task(UnkObj_A *self) {
    if (*(u8 *)&self->pad336[6] == 0) {
        self->unk3F4 += 2;
        if (self->unk3F4 >= 100000) {
            self->unk3F4 = 10000;
        }
        if (self->unk276 != 0) {
            (self->unk276)--;
        }
        (*(s16 *)&self->pad4EA[2])++;
        if (*(s16 *)&self->pad4EA[2] > 100) {
            *(s16 *)&self->pad4EA[2] = 0;
        }
    }
}
