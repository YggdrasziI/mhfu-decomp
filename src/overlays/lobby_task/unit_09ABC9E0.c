/* unit_09ABC9E0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABC9E0_lobby_task.
 */
#include "unk_stage.h"
#include "unk_objects.h"
#include "unk_classes.h"
#include "unk_types_lobby_task.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern Unk09A4F060 *D_09A4F060;
extern Unk09B0AD68 *D_09B0AD68_lobby_task[];
extern u16 func_088C722C(Unk09A4F060 *, s32, u16);
extern void func_09ABCB48_lobby_task(Unk089BB034 *);
extern void func_09ABC580_lobby_task(Unk089BB034 *);

void func_09ABC9E0_lobby_task(Unk089BB034 *self) {
    Unk09B0AD68 *e = D_09B0AD68_lobby_task[func_088C722C(D_09A4F060, 0, self->unk29A)];

    if (e != 0) {
        e += self->unk481;
        self->unk480 = e->unk0;
        self->unk481 = e->unk1;
        self->unk1E8 = e->unk2;
        self->unk4E9 = e->unk3;
        self->unk488 = e->unkC;
        self->unk1F0 = 0;
        self->unk1F4 = e->unk4;
        self->unk1F8 = 0;
        self->unk1FC = 0;
        self->unk220.x = e->unk8;
        self->unk220.y = e->unk8;
        self->unk220.z = e->unk8;
        self->unk220.w = 0.0f;
        *(s32 *)&self->unk4E4 = e->unk10;
        *(f32 * *)&self->unk4E0 = e->unk14;
        func_09ABCB48_lobby_task(self);
        if (((f32 *)self->unk4E0) != 0) {
            self->unk200.x = (((f32 *)self->unk4E0))[0];
            self->unk200.y = (((f32 *)self->unk4E0))[1];
            self->unk200.z = (((f32 *)self->unk4E0))[2];
            self->unk200.w = 0.0f;
        } else {
            self->unk200.x = 0.0f;
            self->unk200.y = 0.0f;
            self->unk200.z = 0.0f;
            self->unk200.w = 0.0f;
        }
        self->unk490.x = self->unk200.x;
        self->unk490.y = self->unk200.y;
        self->unk490.z = self->unk200.z;
        self->unk490.w = self->unk200.w;
        self->unk4D2 = self->unk1F4;
        if ((self->unk4E9 & 1) != 0) {
            self->unk2CC = self->unk200.y;
        }
    } else {
        func_09ABC580_lobby_task(self);
    }
}
