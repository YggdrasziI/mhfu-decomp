/* unit_09ABD190: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABD190_lobby_task.
 */

#include "unk_objects.h"
#include "unk_classes.h"
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Anim {
    char pad0[0x58];
} Anim;

extern "C" {

extern void func_08863E70(UnkObj_A_80 *, char *, s32, s32, s32);
extern void func_08865648(UnkObj_A *);

void func_09ABD190_lobby_task(Unk089BB034 *self) {
    char *r;

    if (self->unk33C == 0 && (self->unk4E9 & 2) == 0) {
        if (self->unk48C[0] == 0) {
            self->unk48C[0]++;
            r = self->vfunc_20(self->unk324[0]);
            if (r != 0) {
                func_08863E70((UnkObj_A_80 *)&self->unk80, r, self->unk32C[0], self->unk334[0], 0);
            }
        }
        if (self->unk48C[1] == 0 && (u32)self->unk80.unk124 > 1) {
            self->unk48C[1]++;
            r = self->vfunc_20(self->unk324[1]);
            if (r != 0) {
                func_08863E70((UnkObj_A_80 *)&self->unk80, r, self->unk32C[1], self->unk334[1], 1);
            }
        }
        func_08865648(self);
    }
}

}
