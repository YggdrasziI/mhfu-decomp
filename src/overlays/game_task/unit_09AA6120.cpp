/* unit_09AA6120: 0x09AA6120-0x09AA63B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA6120_game_task.
 */
#include "unk_player.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_09AA6120_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed char s8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct {
    u8 pad0[2];
    u8 rank;
    u8 pad[0x15];
} Item18;

struct VObj {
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
    virtual void vfunc_54(s32, u16, s32, s32);
};

extern Unk08A631A0 *D_08A631A0;
extern Unk09A4F0C4 *D_09A4F0C4;
extern "C" Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern "C" u16 D_089ACA8C;
extern "C" Item18 D_0899D198[];

extern "C" UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern "C" u8 func_08865CB8(UnkObj_A *, s32, s32);
extern "C" s32 func_088568AC(Unk089CC438 *, u16);
extern "C" s32 func_08856920(Unk089CC438 *, u16);
extern "C" s32 func_088D722C(UnkObj_A *);
extern "C" char *func_0885151C(Unk089CC438 *, u16);
extern "C" u8 func_088307BC(Unk089CBBEC *, char *);
extern "C" u8 func_08830728(Unk089CBBEC *, s8, s16, s16);
extern "C" void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);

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

extern "C" s32 func_09AA6120_game_task(Unk09A652A0 *self) {
    s32 i;
    Unk09A652A0 *e;
    f32 d;
    f32 lim;

    if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) == 0) {
        return 0;
    }
    if (self->unk62C != 0) {
        return 0;
    }
    i = 0;
    lim = 300.0f;
    for (; i < 4; i++) {
        if (i == self->unk1E6) {
            continue;
        }
        e = (Unk09A652A0 *)func_088DCEBC(D_09A4F0C4, i);
        if (e == 0) {
            continue;
        }
        if (e->unk29A != self->unk29A) {
            continue;
        }
        if (func_08865CB8((UnkObj_A *)e, 0, 0x67) == 0) {
            continue;
        }
        if (*(u8 *)((char *)e + 0x5C9) != self->unk1E6) {
            continue;
        }
        dist3((Vec *)&e->unk200, (Vec *)&self->unk200, &d);
        if (d > lim) {
            continue;
        }
        if (D_0899D198[e->unk5CA].rank >= 3) {
            continue;
        }
        if (func_088568AC(D_089CC438, e->unk5CA) == 0) {
            if (func_088D722C((UnkObj_A *)self) & 0xFF) {
                self->unk5CA = e->unk5CA;
                self->unk5CC = e->unk5CC;
                ((VObj *)(UnkObj_A *)self)->vfunc_54(7, e->unk1E6, 0, 0);
                func_09A67778_game_task((UnkObj_A *)self, 0, 0x68, 0);
                return 1;
            }
            func_088307BC(D_089CBBEC, func_0885151C(D_089CC438, D_089ACA8C));
            self->unk62C = 0x5A;
        } else {
            if (func_08856920(D_089CC438, e->unk5CA) >= e->unk5CC) {
                self->unk5CA = e->unk5CA;
                self->unk5CC = e->unk5CC;
                ((VObj *)(UnkObj_A *)self)->vfunc_54(7, e->unk1E6, 0, 0);
                self->unk5EE = D_089CC438->unk420;
                func_09A67778_game_task((UnkObj_A *)self, 0, 0x68, 0);
                return 1;
            }
            func_08830728(D_089CBBEC, 1, 0xF, *(s16 *)&e->unk5CA);
            self->unk62C = 0x5A;
        }
    }
    return 0;
}
