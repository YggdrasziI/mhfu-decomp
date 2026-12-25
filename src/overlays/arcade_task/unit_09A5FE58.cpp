/* unit_09A5FE58: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A5FE58_arcade_task.
 */
#include "unk_village.h"
#include "unk_task.h"
#include "unk_sound.h"
#include "unk_game.h"

/* Top menu: cursor at +0x97, two or four entries. */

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

    void func_09A60710_arcade_task();
    void func_09A62C98_arcade_task();
    void func_09A67DD0_arcade_task();
    void func_09A6B4B0_arcade_task();
};

extern "C" {

extern s32 D_08A62C6C;
extern Unk09CFB798 *D_09CFB798;
extern u16 D_089B7EEC;
extern u16 D_089B7EEE;
extern u16 D_089B7EF0;
extern u16 D_089B7F02;
extern u16 D_089B7F04;
extern u16 D_089B7F06;
extern u16 D_089B7F08;
extern u16 D_089B7F2E;
extern u16 D_089B7F5A;
extern u16 D_089B7F5C;
extern Unk089CC01C *D_089CC01C;
extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09CFBC28 *D_09CFBC28;

extern s32 sceWlanGetSwitchState(void);
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern void func_08850FB8(Unk089CC438 *);
extern void func_08882B68(Unk08A62D8C *, s32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_09A6B790_arcade_task(C *, s32);
extern void func_09A6CA08_arcade_task(C *);
extern void func_09A6CA70_arcade_task(C *, char *);
extern void func_09A6CB40_arcade_task(C *, char *, s32);
extern void func_09A6DC80_arcade_task(C *, s32, s32, s32, s32, s32, u16 *);
extern char *func_09A6E348_arcade_task(C *, u16);
extern u8 func_09C19580(Unk09CFB798 *, u16);
extern void func_09C2B278(Unk09CFBC28 *);
extern void func_09C2B730(Unk09CFBC28 *, u8, char *, u8);
extern void func_09C2B998(Unk09CFBC28 *);

}

/* 0 when the screen fade is over (states 0 and 3). */
static inline s32 busy(void) {
    s32 s = D_089CC01C->unk1C;

    if (s == 0 || s == 3) {
        return 0;
    }
    return 1;
}

static inline void play_se(s32 id) {
    func_08883988(D_08A62D8C, 0, id, 0, 0, 0, 0, 0, 0);
}

extern "C" void func_09A5FE58_arcade_task(C *self) {
    u16 items[4];
    u16 help[4];

    self->state = self->stateNext;
    func_08850FB8(D_089CC438);
    switch (self->state) {
    case 0:
        self->stateNext = 1;
    case 1: {
            s32 n;

            self->bA0 = 0;
            n = func_09C19580(D_09CFB798, 7) ? 4 : 2;
            if (D_08A62C6C & 0x10) {
                if (--self->b97 < 0) {
                    self->b97 = n - 1;
                }
                play_se(0x17);
            } else if (D_08A62C6C & 0x40) {
                if (++self->b97 > n - 1) {
                    self->b97 = 0;
                }
                play_se(0x17);
            } else if (D_08A62C6C & 0x2000) {
                if (self->b97 != n - 1) {
                    play_se(0x17);
                }
                self->b97 = n - 1;
            } else if (D_08A62C6C & 0x4000) {
                if (!func_09C19580(D_09CFB798, 7)) {
                    if (self->b97 == 0) {
                        func_0884D790(D_089CC01C, 0x10, 1);
                        self->stateNext = 4;
                    } else if (self->b97 == 1) {
                        self->b9D = 0;
                        self->stateNext = 2;
                    }
                } else {
                    if (self->b97 == 0) {
                        func_0884D790(D_089CC01C, 0x10, 1);
                        self->stateNext = 4;
                    } else if (self->b97 == 1) {
                        if (sceWlanGetSwitchState() == 1) {
                            {
                                PMF pm = &C::func_09A60710_arcade_task;
                                if (pm) {
                                    self->next = pm;
                                }
                            }
                            self->stateNext = 0;
                        } else {
                            func_09C2B730(D_09CFBC28, 0x82, func_09A6E348_arcade_task(self, D_089B7F2E), 0x12);
                            self->stateNext = 5;
                        }
                    } else if (self->b97 == 2) {
                        func_0884D790(D_089CC01C, 0x10, 1);
                        self->stateNext = 4;
                    } else if (self->b97 == 3) {
                        self->b9D = 0;
                        self->stateNext = 2;
                    }
                }
                play_se(0x13);
            }
            break;
        }
    case 2:
        if (D_08A62C6C & 0x80) {
            if (self->b9D == 0) {
                self->b9D = 1;
                play_se(0x17);
            }
        } else if ((D_08A62C6C & 0x20) || (D_08A62C6C & 0x2000)) {
            if (self->b9D != 0) {
                self->b9D = 0;
                play_se(0x17);
            } else if (D_08A62C6C & 0x2000) {
                self->stateNext = 1;
                play_se(0x14);
            }
        } else if (D_08A62C6C & 0x4000) {
            if (self->b9D != 0) {
                func_0884D790(D_089CC01C, 0x10, 1);
                func_08882B68(D_08A62D8C, 0x10);
                self->stateNext = 5;
                self->stateNext = 3;
                play_se(0x13);
            } else {
                self->stateNext = 1;
                play_se(0x14);
            }
        }
        break;
    case 3:
        if (busy() == 0) {
            self->bA2 = 0;
            {
                PMF pm = &C::func_09A6B4B0_arcade_task;
                if (pm) {
                    self->next = pm;
                }
            }
        }
        break;
    case 4:
        if (busy() == 0) {
            func_0884D790(D_089CC01C, 0x10, 0);
            if (!func_09C19580(D_09CFB798, 7)) {
                {
                    PMF pm = &C::func_09A67DD0_arcade_task;
                    if (pm) {
                        self->next = pm;
                    }
                }
                self->stateNext = 0;
            } else if (self->b97 == 0) {
                {
                    PMF pm = &C::func_09A62C98_arcade_task;
                    if (pm) {
                        self->next = pm;
                    }
                }
                self->stateNext = 0;
            } else {
                {
                    PMF pm = &C::func_09A67DD0_arcade_task;
                    if (pm) {
                        self->next = pm;
                    }
                }
                self->stateNext = 0;
            }
            self->b98 = 0;
        }
        break;
    case 5:
        if (D_08A62C6C & 0x4000) {
            self->stateNext = 1;
            func_09C2B998(D_09CFBC28);
            play_se(0x13);
        }
        func_09C2B278(D_09CFBC28);
        break;
    }
    func_09A6B790_arcade_task(self, 2);
    if (!func_09C19580(D_09CFB798, 7)) {
        items[0] = D_089B7F5A;
        items[1] = D_089B7EF0;
        func_09A6DC80_arcade_task(self, 0x138, 0x18, 0x24, self->b97, 2, items);
    } else {
        items[0] = D_089B7EEC;
        items[1] = D_089B7EEE;
        items[2] = D_089B7F5A;
        items[3] = D_089B7EF0;
        func_09A6DC80_arcade_task(self, 0x138, 0x18, 0x24, self->b97, 4, items);
    }
    func_09A6CA08_arcade_task(self);
    if (self->state == 0 || self->state == 1 || self->state == 4 || self->state == 5) {
        if (!func_09C19580(D_09CFB798, 7)) {
            help[0] = D_089B7F5C;
            help[1] = D_089B7F06;
        } else {
            help[0] = D_089B7F02;
            help[1] = D_089B7F04;
            help[2] = D_089B7F5C;
            help[3] = D_089B7F06;
        }
        func_09A6CA70_arcade_task(self, func_09A6E348_arcade_task(self, help[self->b97]));
    } else {
        func_09A6CB40_arcade_task(self, func_09A6E348_arcade_task(self, D_089B7F08), self->b9D);
    }
}
