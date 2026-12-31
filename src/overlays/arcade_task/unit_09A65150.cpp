/* unit_09A65150: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A65150_arcade_task.
 */
#include "unk_village.h"
#include "unk_queue.h"
#include "unk_task.h"
#include "unk_result.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_net.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

typedef void (Unk089BAB98::*PMF)();

extern "C" {
extern Unk089CC01C *D_089CC01C;
extern Unk089CC434 *D_089CC434;
extern Unk089CC438 *D_089CC438;
extern s32 D_08A62C6C;
extern Unk08A62CB4 *D_08A62CB4;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09A0B544 *D_09A0B544;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09CFBC28 *D_09CFBC28_game_sub;
extern u16 D_089B7E94[];
extern u16 D_089B7EC0;
extern u16 D_089B7EDE;
extern u16 D_089B7EE8;
extern u16 D_089B7F42;
extern u16 D_089B811C;
extern u16 D_089ACBFA;

extern void *memset(void *, s32, u32);
extern void func_08850FB8(Unk089CC438 *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern void func_0884D754(Unk089CC01C *, s16, s8, s32);
extern void func_08882B68(Unk08A62D8C *, s32);
extern s32 strcpy(char *, char *);
extern char *func_0885151C(Unk089CC438 *, u16);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_0889A008(Unk09A0B544 *);
extern void func_0889A024(Unk09A0B544 *);
extern void func_09C2B278(Unk09CFBC28 *);
extern void func_09C2B730(Unk09CFBC28 *, u8, char *, u8);
extern void func_09C2B998(Unk09CFBC28 *);
extern void func_09C2B9A0(Unk09CFBC28 *, u8);
extern void func_09C2B9A8(Unk09CFBC28 *, u8);
}

static inline bool busy(void) {
    s32 s = D_089CC01C->unk1C;

    if (s == 0 || s == 3) {
        return false;
    }
    return true;
}

static inline s32 is_flag(void) {
    return (D_08A631A0->unkF7A57C & 1) != 0;
}

static inline s32 net_busy(void) {
    return D_09A0B544->unk12C0 != 0;
}

static inline s32 has_event(u32 *f) {
    return (*f & 0x400) != 0;
}

static inline s32 pad(s32 mask) {
    return D_08A62C6C & mask;
}

static inline void sound(s32 a, s32 b) {
    func_08883988(D_08A62D8C, a, b, 0, 0, 0, 0, 0, 0);
}

static inline void reset_models(Unk089BAD98 *o) {
    o->unkC4 = 0;
    o->unkCC = 0;
    o->func_09A6B390_arcade_task();
    o->unk8E = 0;
    D_089CC434->func_088B871C();
}

void Unk089BAD98::func_09A65150_arcade_task() {
    s8 i;
    u32 *ev;

    if (func_09A6D818_arcade_task() != 0) {
        return;
    }
    this->unk8C = this->unk8D;
    func_08850FB8(D_089CC438);
    ev = (u32 *)&D_09A0B544->unk12C4;
    if (has_event(ev)) {
        *ev &= ~0x400;
        this->unk8C = 11;
    }
    switch (this->unk8C) {
    case 0:
        this->unk8D = 1;
    case 1:
        this->unk9B = this->unk9A;
        if (pad(0x80)) {
            if (--this->unk9A < 0) {
                this->unk9A = 4;
            }
            if (this->unk9B != this->unk9A) {
                sound(0, 0x17);
            }
        } else if (pad(0x20)) {
            if (++this->unk9A > 4) {
                this->unk9A = 0;
            }
            if (this->unk9B != this->unk9A) {
                sound(0, 0x17);
            }
        } else if (pad(0x2000)) {
            if (is_flag() == 0) {
                this->unk8D = 2;
                func_0884D790(D_089CC01C, 0x10, 1);
                reset_models(this);
            } else {
                func_09C2B730(D_09CFBC28_game_sub, 3, func_09A6E348_arcade_task(D_089B7E94[(u16)(this->unkAD ? 0x26 : 0x27)]), 0x12);
                func_09C2B9A0(D_09CFBC28_game_sub, 1);
                this->unk8D = 8;
                this->unk9D = 0;
            }
            func_09A6C3B0_arcade_task();
            sound(0, 0x14);
        } else if (pad(0x4000)) {
            func_09A6C048_arcade_task(this->unk9E, this->unk9A);
            if (is_flag() == 0) {
                this->unk9D = 0;
                this->unk8D = 3;
            } else {
                func_09A6B490_arcade_task();
                func_09C2B730(D_09CFBC28_game_sub, 1, func_09A6E348_arcade_task(D_089B7EDE), 0x12);
                this->unk8D = 6;
            }
            sound(0, 0x13);
            D_08A62CB4->unk11C = func_09A6DF80_arcade_task(this->unk9E)[this->unk9A].unk1;
        } else if (pad(8)) {
            if (func_088DCEBC(D_09A4F0C4, this->unk9A) != 0) {
                D_089CBBEC->unk57C = 0;
                D_089CBBEC->unk57D = 0;
                D_089CBBEC->unk586 = 0;
                D_089CBBEC->unk5FE = 0;
                D_089CBBEC->unk5FC = 0;
                D_089CBBEC->unk5DA = 0;
                func_09A6C048_arcade_task(this->unk9E, this->unk9A);
                sound(0, 0x13);
                {
                    PMF pm = (PMF)&Unk089BAD98::func_09A66C38_arcade_task;

                    if (pm) {
                        this->unk4 = pm;
                    }
                }
                this->unk8D = 0;
            }
        }
        break;
    case 8:
        if (this->unk9D == 0 && pad(0x80)) {
            this->unk9D = 1;
            func_09C2B9A0(D_09CFBC28_game_sub, 0);
            sound(0, 0x17);
        } else if (this->unk9D != 0 && pad(0x2020)) {
            this->unk9D = 0;
            func_09C2B9A0(D_09CFBC28_game_sub, 1);
            sound(0, 0x17);
        } else if (this->unk9D != 0 && pad(0x4000)) {
            func_0889A008(D_09A0B544);
            sound(0, 0x13);
            this->unk8D = 9;
            func_09C2B998(D_09CFBC28_game_sub);
            reset_models(this);
        } else if (this->unk9D == 0 && pad(0x6000)) {
            sound(0, 0x14);
            this->unk8D = 1;
            func_09C2B998(D_09CFBC28_game_sub);
        }
        break;
    case 9:
        if (net_busy() == 0) {
            this->unk8D = 2;
            func_0884D790(D_089CC01C, 0x10, 1);
            memset(D_09A0B544->unk12C8, 0, 8);
            sound(3, 0x1D);
        }
        break;
    case 2: {
        Unk088CE05C *p = func_088DCEBC(D_09A4F0C4, this->unk9A);

        if (p != 0) {
            p->unk1F4 = this->unk90;
        }
        if (!busy() && D_089CC434->vfunc_38() == 0) {
            func_0884D790(D_089CC01C, 0x10, 0);
            func_09A6D600_arcade_task();
            if (is_flag()) {
                if (this->unkAD != 0) {
                    {
                        PMF pm = (PMF)&Unk089BAD98::func_09A61180_arcade_task;

                        if (pm) {
                            this->unk4 = pm;
                        }
                    }
                    this->unk8D = 0;
                } else {
                    {
                        PMF pm = (PMF)&Unk089BAD98::func_09A61820_arcade_task;

                        if (pm) {
                            this->unk4 = pm;
                        }
                    }
                    this->unk8D = 3;
                }
            } else {
                {
                    PMF pm = (PMF)&Unk089BAD98::func_09A638E0_arcade_task;

                    if (pm) {
                        this->unk4 = pm;
                    }
                }
                this->unk8D = 0;
                this->unkB0 = 0;
            }
        }
        break;
    }
    case 3: {
        s32 k = D_08A62C6C;

        if (k & 0x80) {
            if (this->unk9D == 0) {
                this->unk9D = 1;
                sound(0, 0x17);
            }
        } else if (k & 0x20) {
            if (this->unk9D != 0) {
                this->unk9D = 0;
                sound(0, 0x17);
            }
        } else if ((k & 0x4000) && this->unk9D != 0) {
            func_0884D790(D_089CC01C, 0x10, 1);
            func_08882B68(D_08A62D8C, 0x10);
            this->unk8D = 4;
            sound(0, 0x13);
        } else if (((k & 0x4000) && this->unk9D == 0) || (k & 0x2000)) {
            this->unk8D = 1;
            sound(0, 0x14);
        }
        break;
    }
    case 4:
        if (!busy()) {
            D_089CC438->unk6AF12 = this->unk9E;
            D_089CC438->unk47C = 0;
            strcpy((char *)D_089CC438 + 0x428, func_09A6DFE0_arcade_task(this->unk9E, 0));
            D_089CC434->func_088B96D8(0, 0);
            D_089CC434->func_088B96D8(2, func_0885151C(D_089CC438, D_089ACBFA));
            func_0884D754(D_089CC01C, 1, 0, 0);
            this->unk8D = 5;
        }
        break;
    case 5:
        if (this->unkCC != 0) {
            this->unkA2 = 1;
            {
                PMF pm = (PMF)&Unk089BAD98::func_09A6B4B0_arcade_task;

                if (pm) {
                    this->unk4 = pm;
                }
            }
        }
        break;
    case 6:
        if (this->unkCC != 0) {
            func_0889A024(D_09A0B544);
            this->unk8D = 7;
        }
        break;
    case 7:
        if (net_busy() == 0) {
            {
                PMF pm = (PMF)&Unk089BAD98::func_09A66218_arcade_task;

                if (pm) {
                    this->unk4 = pm;
                }
            }
            this->unk8D = 0;
            func_09C2B998(D_09CFBC28_game_sub);
            sound(3, 0x1E);
        }
        break;
    case 10:
        if (pad(0x4000)) {
            func_09C2B998(D_09CFBC28_game_sub);
            this->unk8D = 2;
            func_0884D790(D_089CC01C, 0x10, 1);
            reset_models(this);
            sound(0, 0x13);
        }
        break;
    case 11:
        reset_models(this);
        func_0889A008(D_09A0B544);
        func_09C2B998(D_09CFBC28_game_sub);
        func_09C2B730(D_09CFBC28_game_sub, 2, func_09A6E348_arcade_task(D_089B7EE8), 0x12);
        func_09C2B9A8(D_09CFBC28_game_sub, 0);
        this->unk8D = 12;
        memset(D_09A0B544->unk12C8, 0, 8);
        sound(3, 0x1D);
    case 12:
        if (net_busy() == 0) {
            func_09C2B9A8(D_09CFBC28_game_sub, 1);
            if (pad(0x4000)) {
                func_09C2B998(D_09CFBC28_game_sub);
                func_0884D790(D_089CC01C, 0x10, 1);
                this->unk8D = 13;
                sound(0, 0x13);
            }
        }
        break;
    case 13:
        if (!busy()) {
            {
                PMF pm = (PMF)&Unk089BAD98::func_09A61180_arcade_task;

                if (pm) {
                    this->unk4 = pm;
                }
            }
            this->unk8D = 0;
            func_09A6D600_arcade_task();
            func_09A6C3B0_arcade_task();
            func_0884D790(D_089CC01C, 0x10, 0);
        }
        break;
    }
    if (this->unkC4 != 0) {
        switch (this->unkC8) {
        case 0:
            if (D_089CC434->vfunc_38() == 0) {
                this->unkC8++;
            }
            break;
        default:
            if (func_09A6B100_arcade_task() != 0) {
                this->unkCC = 1;
                this->unkC4 = 0;
            }
            break;
        }
    }
    if (this->unk8C != 5 && this->unk8D != 5) {
        func_09A6CFF0_arcade_task();
        func_09A6B790_arcade_task(1);
        func_09A6CA08_arcade_task();
        func_09A6CEB0_arcade_task(func_09A6E348_arcade_task(D_089B811C));
        func_09A6A470_arcade_task(this->unk9C, this->unk9A);
        func_09A6A790_arcade_task(this->unk9C, this->unk9A);
        if (is_flag() == 0) {
            func_09A6AD40_arcade_task(this->unk9C, this->unk9A);
        } else {
            func_09A6AE90_arcade_task(this->unk9A);
        }
        if (this->unk8C != 3 && this->unk8C != 4) {
            if (is_flag() == 0) {
                i = this->unk9A;
                func_09A6CAD0_arcade_task(func_09A6E118_arcade_task(this->unkD0[this->unk9C], i), func_09A6DF80_arcade_task(this->unk9E)[(s8)i].unk1);
            } else {
                char *t = func_09A6E348_arcade_task(D_089B7F42);

                func_09A6CAD0_arcade_task(t, func_09A6DF80_arcade_task(this->unk9E)[this->unk9A].unk1);
            }
        } else {
            func_09A6CB40_arcade_task(func_09A6E348_arcade_task(D_089B7EC0), this->unk9D);
        }
    }
    func_09C2B278(D_09CFBC28_game_sub);
}
