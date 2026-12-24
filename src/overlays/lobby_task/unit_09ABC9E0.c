/* unit_09ABC9E0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABC9E0_lobby_task.
 */
#include "unk_stage.h"
#include "unk_objects.h"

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
extern void func_09ABCB48_lobby_task(UnkObj_A *);
extern void func_09ABC580_lobby_task(char *);

void func_09ABC9E0_lobby_task(char *self) {
    Place *e = D_09B0AD68_lobby_task[func_088C722C(D_09A4F060, 0, *(u16 *)(self + 0x29A))];

    if (e != 0) {
        e += *(u8 *)(self + 0x481);
        *(u8 *)(self + 0x480) = e->x0;
        *(u8 *)(self + 0x481) = e->x1;
        *(u8 *)(self + 0x1E8) = e->x2;
        *(u8 *)(self + 0x4E9) = e->x3;
        *(f32 *)(self + 0x488) = e->xC;
        *(s32 *)(self + 0x1F0) = 0;
        *(s32 *)(self + 0x1F4) = e->angle;
        *(s32 *)(self + 0x1F8) = 0;
        *(s32 *)(self + 0x1FC) = 0;
        *(f32 *)(self + 0x220) = e->scale;
        *(f32 *)(self + 0x224) = e->scale;
        *(f32 *)(self + 0x228) = e->scale;
        *(f32 *)(self + 0x22C) = 0.0f;
        *(s32 *)(self + 0x4E4) = e->x10;
        *(f32 **)(self + 0x4E0) = e->pos;
        func_09ABCB48_lobby_task((UnkObj_A *)self);
        if (*(f32 **)(self + 0x4E0) != 0) {
            *(f32 *)(self + 0x200) = (*(f32 **)(self + 0x4E0))[0];
            *(f32 *)(self + 0x204) = (*(f32 **)(self + 0x4E0))[1];
            *(f32 *)(self + 0x208) = (*(f32 **)(self + 0x4E0))[2];
            *(f32 *)(self + 0x20C) = 0.0f;
        } else {
            *(f32 *)(self + 0x200) = 0.0f;
            *(f32 *)(self + 0x204) = 0.0f;
            *(f32 *)(self + 0x208) = 0.0f;
            *(f32 *)(self + 0x20C) = 0.0f;
        }
        *(f32 *)(self + 0x490) = *(f32 *)(self + 0x200);
        *(f32 *)(self + 0x494) = *(f32 *)(self + 0x204);
        *(f32 *)(self + 0x498) = *(f32 *)(self + 0x208);
        *(f32 *)(self + 0x49C) = *(f32 *)(self + 0x20C);
        *(s16 *)(self + 0x4D2) = *(s32 *)(self + 0x1F4);
        if ((*(u8 *)(self + 0x4E9) & 1) != 0) {
            *(f32 *)(self + 0x2CC) = *(f32 *)(self + 0x204);
        }
    } else {
        func_09ABC580_lobby_task(self);
    }
}
