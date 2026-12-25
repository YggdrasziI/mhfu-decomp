/* unit_09B52818: 0x09B52818-0x09B529F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B52818_game_task.
 */
#include "unk_player.h"
#include "unk_quest.h"
#include "unk_objects.h"

/* func_09B52818_game_task (game_task.ovl, ULES01213): C++ for the virtual
 * call at vtable +0x88. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {

extern Unk08A62C7C *D_08A62C7C;
extern Unk09A4F0C4 *D_09A4F0C4;
extern f32 D_09BF60A8_game_task[];

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_08873554(char *, char *);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);

static inline void dist3(Vec *b, Vec *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    dist3(b, a, &r);
    return r;
}

void func_09B52818_game_task(Unk09AC46B0 *self) {
    s32 i;
    UnkObj_A *e;

    ((char *)self)[0x575] = 2;
    ((char *)self)[0x276] = 2;
    ((char *)self)[0x613] = 1;
    self->unk2BA = 10;
    ((char *)self)[0x4B4] = 5;
    switch (self->unk1D5) {
    case 0:
        (self->unk1D5)++;
        func_09AC5228_game_task((UnkObj_A *)self, 15, 0, 0);
        break;
    case 1:
        if (self->unk6DB != 0) {
            func_08873554((char *)D_08A62C7C, (char *)D_08A62C7C->unk4B8);
            if (self->unk1E8 == 0x4F) {
                if ((u16)(D_08A62C7C->unk404[57] - D_08A62C7C->unk4B8[57]) >= self->unk492) {
                    ((Unk09AC46B0 *)(char *)self)->vfunc_88(3, 6, 4);
                } else {
                    self->unk2BA = self->unk35E = 10;
                }
            } else if (self->unk492 == 2) {
                self->unk2BA = self->unk35E = 10;
            } else {
                i = 0;
                do {
                    e = func_088DCEBC(D_09A4F0C4, i);
                    if (e != 0 && e->unk29A == self->unk29A
                        && (s32)((e->unk4 & 4) != 0) != 1) {
                        if (vec_dist((Vec *)((char *)self + 0x200), (Vec *)&e->unk200)
                            < D_09BF60A8_game_task[self->unk492]) {
                            ((Unk09AC46B0 *)(char *)self)->vfunc_88(3, 6, 4);
                        }
                    }
                } while (++i < 4);
            }
        }
        break;
    }
}

}
