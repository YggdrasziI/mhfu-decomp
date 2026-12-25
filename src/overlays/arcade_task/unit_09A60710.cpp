/* unit_09A60710: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A60710_arcade_task.
 */
#include "unk_cards.h"
#include "unk_village.h"
#include "unk_task.h"
#include "unk_parts.h"
#include "unk_sound.h"
#include "unk_net.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_game.h"

/* Network search: hall list, cursor at D_089CC438 + 0x6AF0B, connection. */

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
    void func_09A61180_arcade_task();
};

extern "C" {

extern s32 D_08A62C6C;
extern s32 D_08A62C74;
extern u16 D_089B7EEC;
extern u16 D_089B7EEE;
extern u16 D_089B7EF0;
extern u16 D_089B7F04;
extern u16 D_089B7F0A;
extern u16 D_089B7F2C;
extern u16 D_089B7F5A;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC01C *D_089CC01C;
extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A0B544 *D_09A0B544;
extern Unk09A1FDDC *D_09A1FDDC;
extern Unk09A5242C *D_09A5242C;
extern Unk09CFBC28 *D_09CFBC28;

extern void func_0884D790(Unk089CC01C *, s16, s32);
extern void func_08850FB8(Unk089CC438 *);
extern void func_08853E20(Unk089CC438 *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_088906A8(Unk08A631A0 *);
extern void func_088906DC(Unk08A631A0 *);
extern void func_088988EC(Unk09A0B544 *);
extern void func_08898948(Unk09A0B544 *);
extern void func_08899874(Unk09A0B544 *, s32);
extern void func_0889990C(Unk09A0B544 *, s8);
extern void func_08899954(Unk09A0B544 *, Unk089CC438 *, char *, s32);
extern void func_08899BB0(Unk09A0B544 *);
extern void func_08899BCC(Unk09A0B544 *);
extern void func_0889D8A8(Unk09A0B544 *, char *, s32, s32 *);
extern void func_088ADD80(Unk09A1FDDC *);
extern s32 func_088ADDF4(Unk09A1FDDC *);
extern void func_088ADE7C(Unk09A1FDDC *);
extern s32 func_088ADEAC(Unk09A1FDDC *);
extern void func_088EFFD8(Unk09A5242C *);
extern void func_09A6B790_arcade_task(C *, s32);
extern void func_09A6CA08_arcade_task(C *);
extern void func_09A6CA70_arcade_task(C *, char *);
extern void func_09A6CC38_arcade_task(C *);
extern void func_09A6D7A8_arcade_task(C *);
extern s32 func_09A6D818_arcade_task(C *);
extern void func_09A6DC80_arcade_task(C *, s32, s32, s32, s32, s32, u16 *);
extern char *func_09A6E348_arcade_task(C *, u16);
extern void func_09C2B278(Unk09CFBC28 *);
extern void func_09C2B730(Unk09CFBC28 *, u8, char *, u8);
extern void func_09C2B998(Unk09CFBC28 *);
extern void func_09C2B9A8(Unk09CFBC28 *, u8);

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

extern "C" void func_09A60710_arcade_task(C *self) {
    s32 data[2];
    u16 items[4];
    s32 num;
    s32 pos;
    s32 half;
    s8 *cur;

    func_09A6D7A8_arcade_task(self);
    if (self->state != 6 && func_09A6D818_arcade_task(self) != 0) {
        return;
    }
    self->state = self->stateNext;
    func_08850FB8(D_089CC438);
    switch (self->state) {
    case 0:
        self->bA4 = 0;
        self->b99 = 0;
        func_09C2B730(D_09CFBC28, 1, func_09A6E348_arcade_task(self, D_089B7F0A), 0x12);
        self->stateNext = 1;
    case 1:
        func_088906A8(D_08A631A0);
        func_088ADD80(D_09A1FDDC);
        self->stateNext = 2;
        D_089CC438->unk6AF14 |= 0x80;
        break;
    case 2:
        if (func_088ADDF4(D_09A1FDDC) != 0) {
            func_088988EC(D_09A0B544);
            self->stateNext = 3;
        }
        break;
    case 3:
        func_08899874(D_09A0B544, 1);
        self->stateNext = 4;
        break;
    case 4:
        if ((s32)((D_09A0B544->unk12C0 & 1) != 0) == 0) {
            if (D_089CC438->unk6ADE3 == 0) {
                func_0889990C(D_09A0B544, self->bA4);
                self->stateNext = 6;
            } else {
                self->stateNext = 5;
                func_09C2B998(D_09CFBC28);
            }
        }
        break;
    case 5:
        if (D_08A62C74 & 0x10) {
            cur = (s8 *)((char *)D_089CC438 + 0x6AF0B);
            if (*cur == 0) {
                *cur = D_09A0B544->unkEE0 / 2 - 1;
            } else if (*cur == D_09A0B544->unkEE0 / 2) {
                *cur = D_09A0B544->unkEE0 - 1;
            } else {
                --*cur;
            }
            play_se(0x17);
        } else if (D_08A62C74 & 0x40) {
            num = D_09A0B544->unkEE0;
            cur = (s8 *)((char *)D_089CC438 + 0x6AF0B);
            pos = *cur;
            if (pos == num / 2 - 1) {
                *cur = 0;
            } else if (pos == num - 1) {
                *cur = num / 2;
            } else {
                ++*cur;
            }
            play_se(0x17);
        } else if (D_08A62C74 & 0xA0) {
            num = D_09A0B544->unkEE0;
            cur = (s8 *)((char *)D_089CC438 + 0x6AF0B);
            half = num / 2;
            if (*cur < half) {
                *cur += (s8)half;
            } else {
                *cur -= (s8)half;
            }
            play_se(0x17);
        } else if (D_08A62C6C & 0x4000) {
            func_0889990C(D_09A0B544, D_089CC438->unk6AF0B);
            self->stateNext = 6;
            func_09C2B730(D_09CFBC28, 1, func_09A6E348_arcade_task(self, D_089B7F0A), 0x12);
            play_se(0x13);
        } else if (D_08A62C6C & 0x2000) {
            func_08898948(D_09A0B544);
            func_088ADE7C(D_09A1FDDC);
            self->stateNext = 0xE;
            D_089CC438->unk6AF14 &= ~0x80;
            play_se(0x14);
        }
        break;
    case 6:
        if ((s32)((D_09A0B544->unk12C0 & 2) != 0) == 0) {
            s32 err = D_09A0B544->unk1AF8;

            if (err == 0x8052) {
                if (D_089CC438->unk6ADE3 == 0) {
                    self->bA4++;
                    if (self->bA4 < D_09A0B544->unkEE0) {
                        func_08898948(D_09A0B544);
                        func_088ADE7C(D_09A1FDDC);
                        self->stateNext = 0x10;
                    } else {
                        func_08898948(D_09A0B544);
                        func_088ADE7C(D_09A1FDDC);
                        self->stateNext = 0xF;
                        func_09C2B730(D_09CFBC28, 2, func_09A6E348_arcade_task(self, D_089B7F2C), 0x12);
                        func_09C2B9A8(D_09CFBC28, 0);
                        D_089CC438->unk6AF14 &= ~0x80;
                    }
                } else {
                    func_09C2B998(D_09CFBC28);
                    func_088ADE7C(D_09A1FDDC);
                    self->stateNext = 0xF;
                    func_09C2B730(D_09CFBC28, 2, func_09A6E348_arcade_task(self, D_089B7F2C), 0x12);
                    func_09C2B9A8(D_09CFBC28, 0);
                    D_089CC438->unk6AF14 &= ~0x80;
                }
            } else if (err == 0x8003) {
                func_09A6D818_arcade_task(self);
            } else {
                if (D_089CC438->unk6ADE3 == 0) {
                    D_089CBBEC->unk536 = self->bA4;
                } else {
                    D_089CBBEC->unk536 = D_089CC438->unk6AF0B;
                }
                self->stateNext = 7;
            }
        }
        break;
    case 16:
        if (func_088ADEAC(D_09A1FDDC) != 0) {
            self->stateNext = 1;
        }
        break;
    case 7:
        func_08899954(D_09A0B544, (Unk089CC438 *)(&D_089CC438->unk4A0), (char *)D_089CC438->unk30[0].unk10, 0x7C);
        self->stateNext = 8;
        break;
    case 8:
        if (net_busy() == 0) {
            self->stateNext = 9;
        }
        break;
    case 9:
        func_08899BB0(D_09A0B544);
        self->stateNext = 0xA;
        func_08853E20(D_089CC438);
        func_088EFFD8(D_09A5242C);
        data[0] = 0;
        data[1] = func_088900C4(D_08A631A0, 1);
        func_0889D8A8(D_09A0B544, 0, 2, data);
        break;
    case 10:
        if (net_busy() == 0) {
            self->stateNext = 0xB;
        }
        break;
    case 11:
        func_08899BCC(D_09A0B544);
        self->stateNext = 0xC;
        break;
    case 12:
        if (net_busy() == 0) {
            func_0884D790(D_089CC01C, 0x10, 1);
            self->stateNext = 0xD;
            func_09C2B998(D_09CFBC28);
        }
        break;
    case 13:
        if (busy() == 0) {
            {
                PMF pm = &C::func_09A61180_arcade_task;
                if (pm) {
                    self->next = pm;
                }
            }
            self->stateNext = 0;
            func_0884D790(D_089CC01C, 0x10, 0);
            self->b96 = 0;
        }
        break;
    case 14:
        if (func_088ADEAC(D_09A1FDDC) != 0) {
            func_088906DC(D_08A631A0);
            {
                PMF pm = &C::func_09A5FE58_arcade_task;
                if (pm) {
                    self->next = pm;
                }
            }
            self->stateNext = 0;
        }
        break;
    case 15:
        if (func_088ADEAC(D_09A1FDDC) != 0) {
            func_09C2B9A8(D_09CFBC28, 1);
            if (D_08A62C6C & 0x4000) {
                self->stateNext = 0xE;
                func_09C2B998(D_09CFBC28);
                play_se(0x13);
            }
        }
        break;
    }
    func_09A6B790_arcade_task(self, 2);
    {
        s8 mode = D_089CC438->unk6ADE3;

        if (mode == 0 || (mode != 0 && self->state < 5)) {
            items[0] = D_089B7EEC;
            items[1] = D_089B7EEE;
            items[2] = D_089B7F5A;
            items[3] = D_089B7EF0;
            func_09A6DC80_arcade_task(self, 0x138, 0x18, 0x24, self->b97, 4, items);
            func_09A6CA08_arcade_task(self);
            func_09A6CA70_arcade_task(self, func_09A6E348_arcade_task(self, D_089B7F04));
        }
    }
    if (self->state == 5) {
        func_09A6CC38_arcade_task(self);
    }
    func_09C2B278(D_09CFBC28);
}
