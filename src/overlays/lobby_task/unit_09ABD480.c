/* unit_09ABD480: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABD480_lobby_task.
 */
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

void func_09ABD480_lobby_task(UnkObj_A *self, s32 arg1) {
    s32 t = self->unk334[0];
    s32 a = *(s16 *)self->unk32C;

    self->unk3F4 = 0;
    if (t < 0) {
        t = (s16)-t;
    }
    self->unk3F4 += (s16)a - (s16)t;
    if (arg1 != 0) {
        if (t != 0) {
            t = (s16)(t - 1);
        }
        self->unk426 += (u8)((s16)t - (s16)a);
    }
}
