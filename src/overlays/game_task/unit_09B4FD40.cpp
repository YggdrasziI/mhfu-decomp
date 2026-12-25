/* unit_09B4FD40: 0x09B4FD40-0x09B4FF18, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4FD40_game_task.
 */
#include "unk_objects.h"
#include "unk_quest.h"

/* func_09B4FD40_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;
typedef short s16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

static inline void copy_to(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern s32 func_09AC92B0_game_task(Unk09AC46B0 *, u8, s16);
extern void func_0886AB7C(Unk08A62C7C *, Unk09AC46B0 *o);
extern void func_09AD7868_game_task(Unk09AC46B0 *o, f32 *p);
extern void func_09B4E5F0_game_task(Unk09AC46B0 *o, s32 a1);

void func_09B4FD40_game_task(Unk09AC46B0 *o, u8 a1);
}

void func_09B4FD40_game_task(Unk09AC46B0 *o, u8 a1) {
    Vec tmp;

    func_09AC92B0_game_task(o, 0, 0);
    switch (o->unk1D5) {
    case 0:
        func_0886AB7C(D_08A62C7C, o);
        o->unk1D5++;
        if (a1 == 0) {
            o->unk1D6 = 60;
            o->unk414 = 60;
        } else {
            o->unk1D6 = 0;
            o->unk230 = 0;
            o->unk414 = 0;
        }
        if (o->unk4AE == 0) {
            copy_to(&tmp, (Vec *)&o->unk200);
            tmp.y = o->unk2CC;
            func_09AD7868_game_task(o, &tmp.x);
        }
        break;
    case 1:
        o->unk575 = 2;
        o->unk276 = 2;
        if (o->unk1D6 != 0) {
            o->unk1D6--;
            if (o->unk1D6 == 0) {
                func_09B4E5F0_game_task(o, 3);
            }
        } else {
            if (o->unk414 > 0) {
                o->unk414--;
            }
            if (o->unk414 <= 0) {
                o->unk638 &= ~0x8000;
                o->unk230 = 0;
                o->unk414 = 150;
                o->unk1D5++;
                o->unk3D0 = 0;
            } else {
                o->unk230 = (u32)(255.0f * ((f32)o->unk414 / 60.0f));
            }
        }
        break;
    case 2:
        if (--o->unk414 <= 0) {
            o->vfunc_88(5, 2, 4);
        }
        break;
    }
}
