/* unit_09A5F6C0: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A5F6C0_arcade_task.
 */
#include "unk_heap.h"
#include "unk_files.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_game.h"

/* Loading step: one resource per state, then picks the next step. */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

struct C;
typedef void (C::*PMF)();

/* Placeholder class: only the fields used here. */
struct C {
    char pad00[0x4];
    PMF next;               /* 0x04 */
    char pad10[0x7C];
    s8 state;               /* 0x8C */
    s8 stateNext;           /* 0x8D */
    u8 b8E;
    char pad8F[0x6];
    s8 b95;
    s8 b96;
    s8 b97;
    u8 b98;
    u8 b99;
    char pad9A[0x3];
    u8 b9D;
    char pad9E[0x2];
    u8 bA0;
    u8 bA1;
    u8 bA2;
    char padA3;
    s8 bA4;
    char padA5[0x8];
    u8 bAD;
    char padAE[0x2];
    s32 wB0;
    u8 bB4[6];
    s16 hBA;
    s8 bBC;
    s8 bBD;
    s8 bBE;
    s8 bBF;
    s8 bC0;
    s8 bC1;
    s8 bC2;
    s8 bC3;
    u8 bC4;
    char padC5[0x7];
    u8 bCC;

    void func_09A5FE58_arcade_task();
    void func_09A60710_arcade_task();
    void func_09A62C98_arcade_task();
    void func_09A67DD0_arcade_task();
};

struct Mgr {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual s32 v18(u16);
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34(u16, s32, s32, s32, s32, s32);
    virtual s32 v38();
};

struct Obj {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual s32 v20(s32);
    virtual void v24(s32, s32, s32);
    char pad04[0x1F0];
    s32 w1F4;
    char pad1F8[0x41C];
    s32 w614;
};

extern "C" {

extern u16 D_09A6E518_arcade_task[];
extern Mgr *D_089CC434;
extern Unk09A0B540 *D_09A0B540;
extern u16 D_089B7F0A;
extern char *D_089CC01C;
extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A62D94 *D_08A62D94;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09A4F0D0 *D_09A4F0D0;
extern char *D_09CFBC28;

extern void func_0884D790(char *, s16, s32);
extern s32 func_088808DC(Unk08A62D8C *, s32, s32, s32, s32);
extern s32 func_088812B4(Unk08A62D8C *, s32, s32, s32, s32);
extern u8 func_08881970(Unk08A62D8C *);
extern void func_08882D20(Unk08A62D8C *, s32, s32);
extern void func_088865B0(Unk08A62D94 *, s32);
extern s32 func_08898694(Unk09A0B540 *, s32, s32);
extern void func_088B96D8(Mgr *, s32, s32);
extern void func_088B97A0(Mgr *);
extern Obj *func_088DB608(Unk09A4F0C4 *, s32);
extern s32 func_088DBBBC(Unk09A4F0C4 *, s32);
extern void func_088DDBD8(Unk09A4F0D0 *, s32, u16, s32);
extern s32 func_088DDF10(Unk09A4F0D0 *, s32);
extern void func_09A6AFE0_arcade_task(C *, u8);
extern void func_09A6BDF8_arcade_task(C *);
extern void func_09A6C420_arcade_task(C *);
extern char *func_09A6E348_arcade_task(C *, u16);
extern void func_09C2B730(char *, u8, char *, u8);

}

static inline s32 loaded(Unk09A4F0D0 *p) {
    if (p->unk0[7].unk0 & 2) {
        return p->unk0[7].unk4;
    }
    return 0;
}

extern "C" void func_09A5F6C0_arcade_task(C *self) {
    switch (self->state) {
    case 0: {
            char *f = D_089CC01C;

            *(s32 *)(f + 0x30) = *(s32 *)(f + 0x1C);
            *(s32 *)(f + 0x1C) = 0;
            func_088B96D8(D_089CC434, 0, 0);
            func_088DDBD8(D_09A4F0D0, 7, 0x1518, 0);
            self->state++;
            break;
        }
    case 1:
        if (func_088DDF10(D_09A4F0D0, 7) != 0) {
            break;
        }
        *(s32 *)&D_09A4F0C4->unk40 = loaded(D_09A4F0D0);
        self->state++;
        break;
    case 2:
        if ((u8)func_088DBBBC(D_09A4F0C4, 5) == 1) {
            Obj *o = func_088DB608(D_09A4F0C4, 5);

            o->w614 &= ~0x400;
            o->w1F4 = 0x800;
            o->v24(0x2B9, o->v20(0x2B9), -1);
            D_089CC434->v34(0x23, func_08898694(D_09A0B540, 0xF, 0x51500), -1, 0, 0, 1);
            self->state++;
        }
        break;
    case 3:
        if (D_089CC434->v38() == 0) {
            self->state++;
        }
        break;
    case 4:
        if ((u8)func_08881970(D_08A62D8C) == 0) {
            s32 i;

            func_088812B4(D_08A62D8C, 6, 0x19FA, 0, 0);
            for (i = 7; i <= 0x14; i++) {
                func_088865B0(D_08A62D94, i);
            }
            self->state++;
        }
        break;
    case 5:
        if ((u8)func_08881970(D_08A62D8C) == 0) {
            func_088808DC(D_08A62D8C, 1, 0x1537, 0x1536, 0x1538);
            self->state++;
        }
        break;
    case 6:
        if ((u8)func_08881970(D_08A62D8C) == 0) {
            func_088808DC(D_08A62D8C, 3, 0x1557, 0x1556, 0x1558);
            self->state++;
        }
        break;
    case 7:
        if ((u8)func_08881970(D_08A62D8C) == 0) {
            func_088808DC(D_08A62D8C, 6, 0x154F, 0x154E, 0x154D);
            self->state++;
        }
        break;
    case 8:
        if ((u8)func_08881970(D_08A62D8C) == 0) {
            func_088808DC(D_08A62D8C, 7, 0x158B, 0x158A, 0x158C);
            self->state++;
        }
        break;
    case 9:
        if ((u8)func_08881970(D_08A62D8C) == 0) {
            u16 id = D_09A6E518_arcade_task[D_08A631A0->unkF7A574];

            D_089CC434->v34(id, func_08898694(D_09A0B540, 4, D_089CC434->v18(id)), -1, 0, 0, 1);
            self->state++;
        }
        break;
    case 10:
        if (D_089CC434->v38() == 0) {
            D_089CC434->v34(0x14EA, func_08898694(D_09A0B540, 0x10, D_089CC434->v18(0x14EA)), -1, 0, 0, 1);
            self->state++;
        }
        break;
    case 11:
        if (D_089CC434->v38() == 0) {
            self->state++;
        }
        break;
    default: {
            char *f = D_089CC01C;
            s32 *flags;

            if (*(s32 *)(f + 0x1C) == 0) {
                *(s32 *)(f + 0x1C) = *(s32 *)(f + 0x30);
            }
            func_088B97A0(D_089CC434);
            func_09A6BDF8_arcade_task(self);
            flags = (s32 *)((char *)D_089CC438 + 0x6AF14);
            if ((s32)((*flags & 4) != 0) == 0 || D_089CC438->unk6AEA4 != 0) {
                {
                    PMF pm = &C::func_09A5FE58_arcade_task;
                    if (pm) {
                        self->next = pm;
                    }
                }
                self->stateNext = 0;
                D_089CC438->unk6AEA4 = 0;
            } else if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) == 0) {
                if ((s32)((*flags & 0x100) != 0) == 0) {
                    {
                        PMF pm = &C::func_09A62C98_arcade_task;
                        if (pm) {
                            self->next = pm;
                        }
                    }
                    self->stateNext = 0;
                } else {
                    *flags &= ~0x100;
                    {
                        PMF pm = &C::func_09A67DD0_arcade_task;
                        if (pm) {
                            self->next = pm;
                        }
                    }
                    self->stateNext = 0;
                }
            } else {
                {
                    PMF pm = &C::func_09A60710_arcade_task;
                    if (pm) {
                        self->next = pm;
                    }
                }
                self->stateNext = 7;
                D_089CC438->unk6AF14 |= 0x80;
                func_09C2B730(D_09CFBC28, 1, func_09A6E348_arcade_task(self, D_089B7F0A), 0x12);
            }
            func_0884D790(D_089CC01C, 0x10, 0);
            self->b98 = 0;
            self->b97 = 0;
            if ((s32)((D_089CC438->unk6AF14 & 4) != 0) != 0) {
                self->bA1 = 0;
            } else {
                self->bA1 = 1;
            }
            func_09A6AFE0_arcade_task(self, 0);
            func_09A6C420_arcade_task(self);
            func_08882D20(D_08A62D8C, 0, 0x19FA);
            break;
        }
    }
}
