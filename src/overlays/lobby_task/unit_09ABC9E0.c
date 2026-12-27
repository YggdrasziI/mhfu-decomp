/* unit_09ABC9E0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABC9E0_lobby_task.
 */
#include "unk_stage.h"
#include "unk_objects.h"
#include "unk_classes.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Place {
    u8 x0;
    u8 x1;
    u8 x2;
    u8 x3;
    s32 angle;
    f32 scale;
    f32 xC;
    s32 x10;
    f32 *pos;
} Place;

extern Unk09A4F060 *D_09A4F060;
extern Place *D_09B0AD68_lobby_task[];
extern u16 func_088C722C(Unk09A4F060 *, s32, u16);
extern void func_09ABCB48_lobby_task(Unk089BB034 *);
extern void func_09ABC580_lobby_task(Unk089BB034 *);

void func_09ABC9E0_lobby_task(Unk089BB034 *self) {
    Place *e = D_09B0AD68_lobby_task[func_088C722C(D_09A4F060, 0, self->unk29A)];

    if (e != 0) {
        e += self->unk481;
        self->unk480 = e->x0;
        self->unk481 = e->x1;
        self->unk1E8 = e->x2;
        self->unk4E9 = e->x3;
        self->unk488 = e->xC;
        self->unk1F0 = 0;
        self->unk1F4 = e->angle;
        self->unk1F8 = 0;
        self->unk1FC = 0;
        self->unk220.x = e->scale;
        self->unk220.y = e->scale;
        self->unk220.z = e->scale;
        self->unk220.w = 0.0f;
        *(s32 *)&self->unk4E4 = e->x10;
        *(f32 * *)&self->unk4E0 = e->pos;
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
