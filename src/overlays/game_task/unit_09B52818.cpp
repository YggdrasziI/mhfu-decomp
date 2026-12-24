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

struct Obj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual void vfunc_4C();
    virtual void vfunc_50();
    virtual void vfunc_54();
    virtual void vfunc_58();
    virtual void vfunc_5C();
    virtual void vfunc_60();
    virtual void vfunc_64();
    virtual void vfunc_68();
    virtual void vfunc_6C();
    virtual void vfunc_70();
    virtual void vfunc_74();
    virtual void vfunc_78();
    virtual void vfunc_7C();
    virtual void vfunc_80();
    virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
};

extern "C" {

extern Unk08A62C7C *D_08A62C7C;
extern Unk09A4F0C4 *D_09A4F0C4;
extern f32 D_09BF60A8_game_task[];

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_08873554(char *, char *);
extern char *func_088DCEBC(Unk09A4F0C4 *, s32);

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

void func_09B52818_game_task(char *self) {
    s32 i;
    char *e;

    self[0x575] = 2;
    self[0x276] = 2;
    self[0x613] = 1;
    *(s16 *)(self + 0x2BA) = 10;
    self[0x4B4] = 5;
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        (*(u8 *)(self + 0x1D5))++;
        func_09AC5228_game_task((UnkObj_A *)self, 15, 0, 0);
        break;
    case 1:
        if (*(u8 *)(self + 0x6DB) != 0) {
            func_08873554((char *)D_08A62C7C, (char *)D_08A62C7C->unk4B8);
            if (*(u8 *)(self + 0x1E8) == 0x4F) {
                if ((u16)(D_08A62C7C->unk404[57] - D_08A62C7C->unk4B8[57]) >= *(s8 *)(self + 0x492)) {
                    ((Obj *)self)->vfunc_88(3, 6, 4);
                } else {
                    *(s16 *)(self + 0x2BA) = *(s16 *)(self + 0x35E) = 10;
                }
            } else if (*(s8 *)(self + 0x492) == 2) {
                *(s16 *)(self + 0x2BA) = *(s16 *)(self + 0x35E) = 10;
            } else {
                i = 0;
                do {
                    e = func_088DCEBC(D_09A4F0C4, i);
                    if (e != 0 && *(u16 *)(e + 0x29A) == *(u16 *)(self + 0x29A)
                        && (s32)((*(s32 *)(e + 4) & 4) != 0) != 1) {
                        if (vec_dist((Vec *)(self + 0x200), (Vec *)(e + 0x200))
                            < D_09BF60A8_game_task[*(s8 *)(self + 0x492)]) {
                            ((Obj *)self)->vfunc_88(3, 6, 4);
                        }
                    }
                } while (++i < 4);
            }
        }
        break;
    }
}

}
