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
typedef unsigned char u8;

struct C;
typedef void (Unk089BAB98::*PMF)();

/* Placeholder class: only the fields used here. */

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

void Unk089BAD98::func_09A61180_arcade_task() {
    u16 items[4];
    u16 help[4];

    if (func_09A6D818_arcade_task() != 0) {
        return;
    }
    this->unk8C = this->unk8D;
    func_08850FB8(D_089CC438);
    switch (this->unk8C) {
    case 0:
        this->unkC4 = 0;
        this->unkCC = 0;
        func_09A6B390_arcade_task();
        this->unk8E = 0;
        this->unk8D = 1;
    case 1:
        if (D_08A62C6C & 0x10) {
            if (--this->unk96 < 0) {
                this->unk96 = 3;
            }
            play_se(0x17);
            this->unkA0 = 1;
            this->unkA1 = 1;
        } else if (D_08A62C6C & 0x40) {
            if (++this->unk96 > 3) {
                this->unk96 = 0;
            }
            play_se(0x17);
            this->unkA0 = 1;
            this->unkA1 = 1;
        } else if (D_08A62C6C & 0x2000) {
            if (this->unk96 != 3) {
                play_se(0x17);
            }
            this->unk96 = 3;
            this->unkA0 = 1;
            this->unkA1 = 1;
        } else if (D_08A62C6C & 0x4000) {
            if (this->unk96 == 0) {
                {
                    PMF pm = (PMF)&Unk089BAD98::func_09A638E0_arcade_task;
                    if (pm) {
                        this->unk4 = pm;
                    }
                }
                this->unk8D = 0;
                this->unkAD = 1;
                this->unkB0 = 0;
                func_09A6E220_arcade_task(0x2BA);
            } else if (this->unk96 == 1) {
                {
                    PMF pm = (PMF)&Unk089BAD98::func_09A61820_arcade_task;
                    if (pm) {
                        this->unk4 = pm;
                    }
                }
                this->unk8D = 0;
                this->unkAD = 0;
                func_09A6E220_arcade_task(0x2BA);
            } else if (this->unk96 == 2) {
                func_09A6E220_arcade_task(0x2BA);
                func_09A6DDD8_arcade_task();
                {
                    PMF pm = (PMF)&Unk089BAD98::func_09A674E0_arcade_task;
                    if (pm) {
                        this->unk4 = pm;
                    }
                }
                this->unk8D = 0;
            } else if (this->unk96 == 3) {
                func_08899B94(D_09A0B544);
                this->unk8D = 2;
                func_0884D790(D_089CC01C, 0x10, 1);
            }
            play_se(0x13);
            if (func_088900C4(D_08A631A0, 1) & 1) {
                func_08883988(D_08A62D8C, 7, 0x6E, 0, 0, 0, 0, 0, 0);
            } else {
                func_08883988(D_08A62D8C, 7, 0x6F, 0, 0, 0, 0, 0, 0);
            }
            this->unkA0 = 1;
            this->unkA1 = 1;
        }
        break;
    case 2:
        if (net_busy() == 0) {
            func_08899938(D_09A0B544);
            this->unk8D = 3;
        }
        break;
    case 3:
        if (net_busy() == 0) {
            func_08898948(D_09A0B544);
            func_088ADE7C(D_09A1FDDC);
            this->unk8D = 4;
            D_089CC438->unk6AF14 &= ~0x80;
        }
        break;
    case 4:
        if (func_088ADEAC(D_09A1FDDC) != 0) {
            this->unk8D = 5;
        }
        break;
    case 5:
        if (busy() == 0) {
            func_088906DC(D_08A631A0);
            {
                PMF pm = (PMF)&Unk089BAD98::func_09A5FE58_arcade_task;
                if (pm) {
                    this->unk4 = pm;
                }
            }
            this->unk8D = 0;
            func_0884D790(D_089CC01C, 0x10, 0);
        }
        break;
    }
    func_09A6CF20_arcade_task();
    func_09A6B790_arcade_task(3);
    func_09A6CA08_arcade_task();
    func_09A6CEB0_arcade_task(func_09A6E348_arcade_task(D_089B7EEE));
    switch (this->unk8C) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        items[0] = D_089B7EF2;
        items[1] = D_089B7EF4;
        items[2] = D_089B7EB8;
        items[3] = D_089B7EA6;
        func_09A6DC80_arcade_task(0x138, 0x18, 0x24, this->unk96, 4, items);
        help[0] = D_089B7F34;
        help[1] = D_089B7F36;
        help[2] = D_089B7EC2;
        help[3] = D_089B7F3A;
        func_09A6CA70_arcade_task(func_09A6E348_arcade_task(this->unkA1 == 0 ? D_089B7ECC : this->unkA0 == 0 ? D_089B7F74 : help[this->unk96]));
        break;
    default:
        break;
    }
}
