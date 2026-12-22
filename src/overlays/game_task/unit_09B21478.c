/* unit_09B21478: 0x09B21478-0x09B21588, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B21478_game_task.
 */
#include "unk_objects.h"

/* func_09B21478_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_08865A9C(UnkObj_A *, s32);
extern void func_09B277C0_game_task(UnkObj_A *);

void func_09B21478_game_task(UnkObj_A *p) {
    u16 t;
    u16 diff;

    *(u8 *)((char *)p + 0x613) = 1;
    p->unk2BA = 2;
    p->unk4C0 = 2;
    p->unk523 = 1;
    *(u8 *)((char *)p + 0x575) = 2;
    *(u8 *)((char *)p + 0x276) = 2;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 = p->unk1D5 + 1;
        p->unk280 = 0;
        *(u32 *)((char *)p + 0x410) &= ~2;
        p->unk76A = func_09AC8AF0_game_task(p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
        func_09AC5228_game_task(p, 0x23, 0, 0);
        break;
    case 1:
        t = p->unk76A;
        diff = t - (u16)p->unk1F4;
        if ((u16)(diff + 0x400) < 0x800U) {
            p->unk1F4 = t;
            p->unk1D5 = p->unk1D5 + 1;
            func_08865A9C(p, 0x20000);
            func_09B277C0_game_task(p);
        } else if (diff < 0x8000U) {
            p->unk1F4 = (u16)(p->unk1F4 + 0x400);
        } else {
            p->unk1F4 = (u16)(p->unk1F4 - 0x400);
        }
        break;
    }
}
