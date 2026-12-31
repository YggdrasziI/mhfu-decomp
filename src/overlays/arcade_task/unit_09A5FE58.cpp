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
typedef unsigned char u8;

struct C;
typedef void (Unk089BAB98::*PMF)();

/* Placeholder class: only the fields used here. */

extern "C" {
extern s32 D_08A62C6C;
extern Unk09CFB798 *D_09CFB798_game_sub;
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
extern Unk09CFBC28 *D_09CFBC28_game_sub;

extern s32 sceWlanGetSwitchState(void);
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern void func_08850FB8(Unk089CC438 *);
extern void func_08882B68(Unk08A62D8C *, s32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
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

void Unk089BAD98::func_09A5FE58_arcade_task() {
    u16 items[4];
    u16 help[4];

    this->unk8C = this->unk8D;
    func_08850FB8(D_089CC438);
    switch (this->unk8C) {
    case 0:
        this->unk8D = 1;
    case 1: {
            s32 n;

            this->unkA0 = 0;
            n = func_09C19580(D_09CFB798_game_sub, 7) ? 4 : 2;
            if (D_08A62C6C & 0x10) {
                if (--this->unk97 < 0) {
                    this->unk97 = n - 1;
                }
                play_se(0x17);
            } else if (D_08A62C6C & 0x40) {
                if (++this->unk97 > n - 1) {
                    this->unk97 = 0;
                }
                play_se(0x17);
            } else if (D_08A62C6C & 0x2000) {
                if (this->unk97 != n - 1) {
                    play_se(0x17);
                }
                this->unk97 = n - 1;
            } else if (D_08A62C6C & 0x4000) {
                if (!func_09C19580(D_09CFB798_game_sub, 7)) {
                    if (this->unk97 == 0) {
                        func_0884D790(D_089CC01C, 0x10, 1);
                        this->unk8D = 4;
                    } else if (this->unk97 == 1) {
                        this->unk9D = 0;
                        this->unk8D = 2;
                    }
                } else {
                    if (this->unk97 == 0) {
                        func_0884D790(D_089CC01C, 0x10, 1);
                        this->unk8D = 4;
                    } else if (this->unk97 == 1) {
                        if (sceWlanGetSwitchState() == 1) {
                            {
                                PMF pm = (PMF)&Unk089BAD98::func_09A60710_arcade_task;
                                if (pm) {
                                    this->unk4 = pm;
                                }
                            }
                            this->unk8D = 0;
                        } else {
                            func_09C2B730(D_09CFBC28_game_sub, 0x82, func_09A6E348_arcade_task(D_089B7F2E), 0x12);
                            this->unk8D = 5;
                        }
                    } else if (this->unk97 == 2) {
                        func_0884D790(D_089CC01C, 0x10, 1);
                        this->unk8D = 4;
                    } else if (this->unk97 == 3) {
                        this->unk9D = 0;
                        this->unk8D = 2;
                    }
                }
                play_se(0x13);
            }
            break;
        }
    case 2:
        if (D_08A62C6C & 0x80) {
            if (this->unk9D == 0) {
                this->unk9D = 1;
                play_se(0x17);
            }
        } else if ((D_08A62C6C & 0x20) || (D_08A62C6C & 0x2000)) {
            if (this->unk9D != 0) {
                this->unk9D = 0;
                play_se(0x17);
            } else if (D_08A62C6C & 0x2000) {
                this->unk8D = 1;
                play_se(0x14);
            }
        } else if (D_08A62C6C & 0x4000) {
            if (this->unk9D != 0) {
                func_0884D790(D_089CC01C, 0x10, 1);
                func_08882B68(D_08A62D8C, 0x10);
                this->unk8D = 5;
                this->unk8D = 3;
                play_se(0x13);
            } else {
                this->unk8D = 1;
                play_se(0x14);
            }
        }
        break;
    case 3:
        if (busy() == 0) {
            this->unkA2 = 0;
            {
                PMF pm = (PMF)&Unk089BAD98::func_09A6B4B0_arcade_task;
                if (pm) {
                    this->unk4 = pm;
                }
            }
        }
        break;
    case 4:
        if (busy() == 0) {
            func_0884D790(D_089CC01C, 0x10, 0);
            if (!func_09C19580(D_09CFB798_game_sub, 7)) {
                {
                    PMF pm = (PMF)&Unk089BAD98::func_09A67DD0_arcade_task;
                    if (pm) {
                        this->unk4 = pm;
                    }
                }
                this->unk8D = 0;
            } else if (this->unk97 == 0) {
                {
                    PMF pm = (PMF)&Unk089BAD98::func_09A62C98_arcade_task;
                    if (pm) {
                        this->unk4 = pm;
                    }
                }
                this->unk8D = 0;
            } else {
                {
                    PMF pm = (PMF)&Unk089BAD98::func_09A67DD0_arcade_task;
                    if (pm) {
                        this->unk4 = pm;
                    }
                }
                this->unk8D = 0;
            }
            this->unk98 = 0;
        }
        break;
    case 5:
        if (D_08A62C6C & 0x4000) {
            this->unk8D = 1;
            func_09C2B998(D_09CFBC28_game_sub);
            play_se(0x13);
        }
        func_09C2B278(D_09CFBC28_game_sub);
        break;
    }
    func_09A6B790_arcade_task(2);
    if (!func_09C19580(D_09CFB798_game_sub, 7)) {
        items[0] = D_089B7F5A;
        items[1] = D_089B7EF0;
        func_09A6DC80_arcade_task(0x138, 0x18, 0x24, this->unk97, 2, items);
    } else {
        items[0] = D_089B7EEC;
        items[1] = D_089B7EEE;
        items[2] = D_089B7F5A;
        items[3] = D_089B7EF0;
        func_09A6DC80_arcade_task(0x138, 0x18, 0x24, this->unk97, 4, items);
    }
    func_09A6CA08_arcade_task();
    if (this->unk8C == 0 || this->unk8C == 1 || this->unk8C == 4 || this->unk8C == 5) {
        if (!func_09C19580(D_09CFB798_game_sub, 7)) {
            help[0] = D_089B7F5C;
            help[1] = D_089B7F06;
        } else {
            help[0] = D_089B7F02;
            help[1] = D_089B7F04;
            help[2] = D_089B7F5C;
            help[3] = D_089B7F06;
        }
        func_09A6CA70_arcade_task(func_09A6E348_arcade_task(help[this->unk97]));
    } else {
        func_09A6CB40_arcade_task(func_09A6E348_arcade_task(D_089B7F08), this->unk9D);
    }
}
