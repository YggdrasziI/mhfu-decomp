/* unit_09A61180: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A61180_arcade_task.
 */
#include "unk_task.h"
#include "unk_parts.h"
#include "unk_sound.h"
#include "unk_net.h"
#include "unk_main.h"
#include "unk_game.h"

/* Hall menu: four entries, cursor at +0x96. */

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
    void func_09A61820_arcade_task();
    void func_09A638E0_arcade_task();
    void func_09A674E0_arcade_task();
};

extern "C" {

extern s32 D_08A62C6C;
extern u16 D_089B7EA6;
extern u16 D_089B7EB8;
extern u16 D_089B7EC2;
extern u16 D_089B7ECC;
extern u16 D_089B7EEE;
extern u16 D_089B7EF2;
extern u16 D_089B7EF4;
extern u16 D_089B7F34;
extern u16 D_089B7F36;
extern u16 D_089B7F3A;
extern u16 D_089B7F74;
extern Unk089CC01C *D_089CC01C;
extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A0B544 *D_09A0B544;
extern Unk09A1FDDC *D_09A1FDDC;

extern void func_0884D790(Unk089CC01C *, s16, s32);
extern void func_08850FB8(Unk089CC438 *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_088906DC(Unk08A631A0 *);
extern void func_08898948(Unk09A0B544 *);
extern void func_08899938(Unk09A0B544 *);
extern void func_08899B94(Unk09A0B544 *);
extern void func_088ADE7C(Unk09A1FDDC *);
extern s32 func_088ADEAC(Unk09A1FDDC *);
extern void func_09A6B390_arcade_task(C *);
extern void func_09A6B790_arcade_task(C *, s32);
extern void func_09A6CA08_arcade_task(C *);
extern void func_09A6CA70_arcade_task(C *, char *);
extern void func_09A6CEB0_arcade_task(C *, char *);
extern void func_09A6CF20_arcade_task(C *);
extern s32 func_09A6D818_arcade_task(C *);
extern void func_09A6DC80_arcade_task(C *, s32, s32, s32, s32, s32, u16 *);
extern void func_09A6DDD8_arcade_task(C *);
extern void func_09A6E220_arcade_task(C *, s32);
extern char *func_09A6E348_arcade_task(C *, u16);

}

/* 0 when the screen fade is over (states 0 and 3). */
static inline s32 busy(void) {
    s32 s = D_089CC01C->unk1C;

    if (s == 0 || s == 3) {
        return 0;
    }
    return 1;
}

static inline s32 net_busy(void) {
    return D_09A0B544->unk12C0 != 0;
}

static inline void play_se(s32 id) {
    func_08883988(D_08A62D8C, 0, id, 0, 0, 0, 0, 0, 0);
}

extern "C" void func_09A61180_arcade_task(C *self) {
    u16 items[4];
    u16 help[4];

    if (func_09A6D818_arcade_task(self) != 0) {
        return;
    }
    self->state = self->stateNext;
    func_08850FB8(D_089CC438);
    switch (self->state) {
    case 0:
        self->bC4 = 0;
        self->bCC = 0;
        func_09A6B390_arcade_task(self);
        self->b8E = 0;
        self->stateNext = 1;
    case 1:
        if (D_08A62C6C & 0x10) {
            if (--self->b96 < 0) {
                self->b96 = 3;
            }
            play_se(0x17);
            self->bA0 = 1;
            self->bA1 = 1;
        } else if (D_08A62C6C & 0x40) {
            if (++self->b96 > 3) {
                self->b96 = 0;
            }
            play_se(0x17);
            self->bA0 = 1;
            self->bA1 = 1;
        } else if (D_08A62C6C & 0x2000) {
            if (self->b96 != 3) {
                play_se(0x17);
            }
            self->b96 = 3;
            self->bA0 = 1;
            self->bA1 = 1;
        } else if (D_08A62C6C & 0x4000) {
            if (self->b96 == 0) {
                {
                    PMF pm = &C::func_09A638E0_arcade_task;
                    if (pm) {
                        self->next = pm;
                    }
                }
                self->stateNext = 0;
                self->bAD = 1;
                self->wB0 = 0;
                func_09A6E220_arcade_task(self, 0x2BA);
            } else if (self->b96 == 1) {
                {
                    PMF pm = &C::func_09A61820_arcade_task;
                    if (pm) {
                        self->next = pm;
                    }
                }
                self->stateNext = 0;
                self->bAD = 0;
                func_09A6E220_arcade_task(self, 0x2BA);
            } else if (self->b96 == 2) {
                func_09A6E220_arcade_task(self, 0x2BA);
                func_09A6DDD8_arcade_task(self);
                {
                    PMF pm = &C::func_09A674E0_arcade_task;
                    if (pm) {
                        self->next = pm;
                    }
                }
                self->stateNext = 0;
            } else if (self->b96 == 3) {
                func_08899B94(D_09A0B544);
                self->stateNext = 2;
                func_0884D790(D_089CC01C, 0x10, 1);
            }
            play_se(0x13);
            if (func_088900C4(D_08A631A0, 1) & 1) {
                func_08883988(D_08A62D8C, 7, 0x6E, 0, 0, 0, 0, 0, 0);
            } else {
                func_08883988(D_08A62D8C, 7, 0x6F, 0, 0, 0, 0, 0, 0);
            }
            self->bA0 = 1;
            self->bA1 = 1;
        }
        break;
    case 2:
        if (net_busy() == 0) {
            func_08899938(D_09A0B544);
            self->stateNext = 3;
        }
        break;
    case 3:
        if (net_busy() == 0) {
            func_08898948(D_09A0B544);
            func_088ADE7C(D_09A1FDDC);
            self->stateNext = 4;
            D_089CC438->unk6AF14 &= ~0x80;
        }
        break;
    case 4:
        if (func_088ADEAC(D_09A1FDDC) != 0) {
            self->stateNext = 5;
        }
        break;
    case 5:
        if (busy() == 0) {
            func_088906DC(D_08A631A0);
            {
                PMF pm = &C::func_09A5FE58_arcade_task;
                if (pm) {
                    self->next = pm;
                }
            }
            self->stateNext = 0;
            func_0884D790(D_089CC01C, 0x10, 0);
        }
        break;
    }
    func_09A6CF20_arcade_task(self);
    func_09A6B790_arcade_task(self, 3);
    func_09A6CA08_arcade_task(self);
    func_09A6CEB0_arcade_task(self, func_09A6E348_arcade_task(self, D_089B7EEE));
    switch (self->state) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        items[0] = D_089B7EF2;
        items[1] = D_089B7EF4;
        items[2] = D_089B7EB8;
        items[3] = D_089B7EA6;
        func_09A6DC80_arcade_task(self, 0x138, 0x18, 0x24, self->b96, 4, items);
        help[0] = D_089B7F34;
        help[1] = D_089B7F36;
        help[2] = D_089B7EC2;
        help[3] = D_089B7F3A;
        func_09A6CA70_arcade_task(self, func_09A6E348_arcade_task(self, self->bA1 == 0 ? D_089B7ECC : self->bA0 == 0 ? D_089B7F74 : help[self->b96]));
        break;
    default:
        break;
    }
}
