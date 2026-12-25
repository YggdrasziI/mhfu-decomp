/* unit_09B6B8D8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6B8D8_game_task.
 * Owns the pointer(s) to member at 0x09BFE0C0, 0x09BFE0D0 and 0x09BFE0E0 (virtual, +0x28).
 */
#include "unk_ground.h"
#include "unk_sound.h"
#include "unk_nodes.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

typedef void (Unk09C18FD0_502C::*PMF)();

struct Part {
    s32 w0;
    s32 flags;      /* 0x04 */
    char pad8[8];
    s32 w10;        /* 0x10 */
    char pad14[0xC];
    Vec pos;        /* 0x20 */
    Unk09C18FD0_502C *self;      /* 0x30 */
    PMF draw;       /* 0x34 */
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern s32 func_09B67BE8_game_task(Unk09C18FD0_502C *);
extern Unk09D1A060 *D_09D1A060;
extern void func_09B64140_game_task(Unk09C18FD0 *, char *, Vec *, s32);
extern void func_09B66CF8_game_task(Unk09C18FD0 *, Part *);
extern void func_09B67BB8_game_task(Unk09C18FD0_502C *);
extern f32 func_09C3FB70(Unk09D1A060 *, Vec *, Vec *);
extern void func_09C6BA08(Unk09C18FD0_502C *, s32, s32);
extern void func_09C6BBE0(Vec *, s32, s32, s32);
extern void func_09C75620(char *, s32, Vec *, f32);
extern void func_09C79288(Vec *, s32, s32, f32);

static inline void set_step1(Unk09C18FD0_502C *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_28;

    if (pm) {
        o->unk78 = pm;
    }
}

static inline void set_step2(Unk09C18FD0_502C *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_28;

    if (pm) {
        o->unk78 = pm;
    }
}

static inline void set_step3(Unk09C18FD0_502C *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_28;

    if (pm) {
        o->unk78 = pm;
    }
}

#define IS_LOCAL(o) ((o)->unk18 == D_089CC438->unk6AF0E)

static inline u8 is_local(Unk09C18FD0_502C *o) {
    return IS_LOCAL(o);
}

void func_09B6B8D8_game_task(Unk09C18FD0_502C *o) {
    f32 y;

    func_09B67BB8_game_task((Unk09C18FD0_502C *)o);
    if (o->unkD == 1) {
        o->unk1D = 0;
    } else {
        o->unk1D = 0x63;
    }
    y = func_09C3FB70(D_09D1A060, (Vec *)o->unk40, 0);
    (*(s16 *)&o->unkC2)++;
    switch (o->unkD) {
    case 1: {
        s16 lim = (o->unk8A & 2) ? 8 : 0xD;

        if (*(s16 *)&o->unkC2 >= lim) {
            if (is_local(o)) {
                func_09C75620(((char *)o->unk10), 4, (Vec *)o->unk40, 1.0f);
                func_08883B54(D_08A62D8C, 1, 0x47, 0, func_09B67BE8_game_task((Unk09C18FD0_502C *)o), 0, (Vec *)o->unk40, 4, 0, 0, 0);
            }
            set_step1(o);
            return;
        }
        break;
    }
    case 9:
        if (*(s16 *)&o->unkC2 >= 0x10) {
            func_09B64140_game_task(D_09C18FD0_game_task, ((char *)o->unk10), (Vec *)o->unk40, 0xD);
            if (IS_LOCAL(o)) {
                func_09C79288((Vec *)o->unk40, 4, 0, 0.5f);
            }
            set_step2(o);
            return;
        }
        break;
    case 0xC:
    case 0xD:
    case 0xE:
    case 0xF:
    case 0x15:
        if (o->unk8B == 0 && *(s16 *)&o->unkC2 > 0xF) {
            o->unk8B++;
            o->unkB0[1] -= 1.0f;
        }
        break;
    }
    if (o->unk40[1] <= y) {
        if (o->unk40[1] > y - 100.0f) {
            o->unk40[1] = y;
        }
        switch (o->unkD) {
        case 0:
            func_09C6BA08(o, 1, 0);
            break;
        case 5:
            func_09C6BA08(o, 1, 1);
            break;
        case 7:
            if (IS_LOCAL(o)) {
                func_09C6BBE0((Vec *)o->unk40, 0, 5, 2);
            }
            break;
        case 0xB:
            if (IS_LOCAL(o)) {
                func_09C6BBE0((Vec *)o->unk40, 0, 5, 3);
                func_09B64140_game_task(D_09C18FD0_game_task, ((char *)o->unk10), (Vec *)o->unk40, 0x13);
            }
            break;
        case 0x11:
            if (IS_LOCAL(o)) {
                func_09C6BBE0((Vec *)o->unk40, 0, 5, 4);
                func_09B64140_game_task(D_09C18FD0_game_task, ((char *)o->unk10), (Vec *)o->unk40, 0x1A);
            }
            break;
        case 0x17:
            if (IS_LOCAL(o)) {
                func_09C6BBE0((Vec *)o->unk40, 0, 5, 5);
                func_09B64140_game_task(D_09C18FD0_game_task, ((char *)o->unk10), (Vec *)o->unk40, 0x24);
            }
            break;
        }
        o->unk14 = 0;
        func_09B66CF8_game_task(D_09C18FD0_game_task, ((Part *)o->unk84));
        *(Part **)&o->unk84 = 0;
        set_step3(o);
    }
}

}
