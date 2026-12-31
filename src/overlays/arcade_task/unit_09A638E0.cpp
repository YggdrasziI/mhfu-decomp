/* unit_09A638E0: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A638E0_arcade_task.
 */
#include "unk_types_lobby_task.h"
#include "unk_village.h"
#include "unk_queue.h"
#include "unk_task.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_save.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

typedef void (Unk089BAB98::*PMF)();

extern "C" {
extern Unk089CC01C *D_089CC01C;
extern Unk089CC434 *D_089CC434;
extern Unk089CC438 *D_089CC438;
extern s32 D_08A62C6C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
extern char D_08A5C440[];
extern Unk09A44C60 *D_09A44C60;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09CFBC28 *D_09CFBC28_game_sub;
extern u16 D_089B7E9A;
extern u16 D_089B7EFE;
extern u16 D_089B7F00;
extern u16 D_089B7F3C;
extern u16 D_089B7F3E;
extern u16 D_089B7F40;
extern u16 D_089B7F4A;
extern u16 D_089B7F50;
extern u16 D_089B7F56;
extern u16 D_089B7F58;
extern u16 D_089B7F80;
extern u16 D_089B7F84;

extern void memcpy(void *, const void *, s32);
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern void func_08850FB8(Unk089CC438 *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_088BA760(Unk09A44C60 *, s32, char *);
extern void func_088BA860(Unk09A44C60 *);
extern s32 func_088BEEC0(Unk09A44C60 *);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09C2B278(Unk09CFBC28 *);
extern void func_09C2B730(Unk09CFBC28 *, u8, char *, u8);
extern void func_09C2B998(Unk09CFBC28 *);
}

static inline u8 busy(void) {
    s32 s = D_089CC01C->unk1C;

    if (s == 0 || s == 3) {
        return 0;
    }
    return 1;
}

static inline void fade_resume(void) {
    Unk089CC01C *p = D_089CC01C;

    if (p->unk1C == 0) {
        p->unk1C = p->unk30;
    }
}

static inline s32 loading(void) {
    return (func_088DCEBC(D_09A4F0C4, 5)->unk80.unk10[0].unk2C & 1) != 0;
}

static inline s32 online(void) {
    return (D_08A631A0->unkF7A57C & 1) != 0;
}

#define SE(a, b) func_08883988(D_08A62D8C, a, b, 0, 0, 0, 0, 0, 0)
#define SET_STATE(f)                   \
    {                                  \
        PMF pm = (PMF)&Unk089BAD98::f;                \
        if (pm) {                      \
            this->unk4 = pm;         \
        }                              \
    }

void Unk089BAD98::func_09A638E0_arcade_task() {
    u16 names[2];
    u16 help[2];

    if (func_09A6D818_arcade_task() != 0) {
        return;
    }
    this->unk8C = this->unk8D;
    func_08850FB8(D_089CC438);
    switch (this->unk8C) {
    case 0:
        if (online() == 0) {
            this->unk8D = 4;
            func_09A638E0_arcade_task();
            return;
        }
        this->unk8D = 1;
    case 1:
        if (D_08A62C6C & 0x50) {
            this->unkB0 ^= 1;
            SE(0, 0x17);
        } else if (D_08A62C6C & 0x2000) {
            SE(0, 0x14);
            if (online() == 0) {
                SET_STATE(func_09A62C98_arcade_task);
                this->unk8D = 0;
            } else {
                SET_STATE(func_09A61180_arcade_task);
                this->unk8D = 0;
            }
        } else if (D_08A62C6C & 0x4000) {
            SE(0, 0x13);
            if (this->unkB0 == 0) {
                this->unk9C = 0;
                this->unk8D = 4;
                this->unkD0 = this->unk16C;
                this->unkD4 = this->unk19E;
            } else {
                this->unk8D = 2;
                func_088BA760(D_09A44C60, 0, 0);
            }
            this->unk1A0 = 0;
        }
        break;
    case 2: {
        s32 r = func_088BEEC0(D_09A44C60);

        if (r == 1) {
            s32 i;

            this->unk8D = 3;
            this->unk1A0 = 0;
            for (i = 0; i < 6; i++) {
                char *e = func_09A6E1B8_arcade_task(i);

                if (e != 0) {
                    this->unk178[this->unk1A0] = ((Unk09A87D08_r *) e)->unk18;
                    this->unk1DC[this->unk1A0] =
                        (char *)&D_09A44C60->unk94C->unk142300[i];
                    this->unk1A4[this->unk1A0] = e;
                    this->unk1A0 += 1;
                }
            }
            if (this->unk1A0 != 0) {
                this->unkD0 = this->unk178;
                this->unkD4 = this->unk1A0;
                this->unk9C = 0;
                this->unk8D = 4;
            } else {
                func_09C2B730(D_09CFBC28_game_sub, 2, func_09A6E348_arcade_task(D_089B7F50), 0x12);
                this->unk8D = 3;
            }
        } else if (r == 2) {
            func_088BA860(D_09A44C60);
            this->unk8D = 1;
        }
        break;
    }
    case 3:
        if (D_08A62C6C & 0x4000) {
            func_09C2B998(D_09CFBC28_game_sub);
            func_088BA860(D_09A44C60);
            this->unk8D = 0;
            SE(0, 0x13);
        }
        break;
    case 4:
        this->unk9B = this->unk9C;
        if (D_08A62C6C & 0x80) {
            if (--this->unk9C < 0) {
                this->unk9C = this->unkD4 - 1;
            }
            if (this->unk9B != this->unk9C) {
                SE(0, 0x17);
            }
        } else if (D_08A62C6C & 0x20) {
            if (++this->unk9C > this->unkD4 - 1) {
                this->unk9C = 0;
            }
            if (this->unk9B != this->unk9C) {
                SE(0, 0x17);
            }
        } else if (D_08A62C6C & 0x2000) {
            SE(0, 0x14);
            if (online() == 0) {
                SET_STATE(func_09A62C98_arcade_task);
                this->unk8D = 0;
            } else {
                this->unk8D = 0;
                if (this->unkB0 != 0) {
                    func_088BA860(D_09A44C60);
                }
            }
        } else if (D_08A62C6C & 0x4000) {
            Unk09A4F0C4 *q;

            if (online() == 0) {
                func_09A6E220_arcade_task(0x2BB);
                this->unk8D = 5;
                SE(0, 0x13);
                SE(7, 0x70);
            } else {
                u8 rank = func_09A6DE38_arcade_task((this->unkD0)[this->unk9C])->unk1D;

                SE(0, 0x13);
                if (D_089CC438->unk4A0.unk401C >= rank) {
                    SET_STATE(func_09A64558_arcade_task);
                    this->unk8D = 0;
                    if (online() != 0 && this->unkB0 != 0) {
                        memcpy(D_08A5C440, this->unk1DC[this->unk9C], 0x6800);
                        func_088BA860(D_09A44C60);
                    }
                } else {
                    func_09C2B730(D_09CFBC28_game_sub, 2, func_09A6E348_arcade_task(D_089B7F80), 0x12);
                    this->unk8D = 7;
                    break;
                }
            }
            this->unk9E = (this->unkD0)[this->unk9C];
            this->unkC4 = 0;
            this->unkCC = 0;
            func_09A6B390_arcade_task();
            this->unk8E = 0;
            this->unk94 = 5;
            q = D_09A4F0C4;
            q->unk24[0] = 0;
            q->unk24[1] = 0;
            q->unk24[2] = 0;
            q->unk24[3] = 0;
            q->unk24[4] = 0;
            q->unk24[5] = 0;
            this->unkC4 = 1;
            this->unkC8 = 0;
        }
        break;
    case 5:
        if (loading() == 0) {
            func_0884D790(D_089CC01C, 0x10, 1);
            this->unk8D = 6;
        }
        break;
    case 6:
        if (busy() == 0) {
            func_09A6D748_arcade_task();
            this->unk95 = this->unk9C;
            fade_resume();
            func_0884D790(D_089CC01C, 0x10, 0);
            SET_STATE(func_09A65150_arcade_task);
            this->unk8D = 0;
            this->unk9A = 0;
        }
        break;
    case 7:
        if (D_08A62C6C & 0x4000) {
            func_09C2B998(D_09CFBC28_game_sub);
            SE(0, 0x13);
            this->unk8D = 4;
        }
        break;
    }
    if (this->unkC4 != 0) {
        switch (this->unkC8) {
        case 0:
            if (D_089CC434->vfunc_38() == 0) {
                this->unkC8 += 1;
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
    func_09A6CF20_arcade_task();
    if (online() == 0) {
        func_09A6B790_arcade_task(0);
    } else {
        func_09A6B790_arcade_task(3);
    }
    func_09A6CA08_arcade_task();
    if (online() == 0) {
        if (this->unk98 == 0) {
            func_09A6CEB0_arcade_task(func_09A6E348_arcade_task(D_089B7E9A));
        } else if (this->unk98 == 1) {
            func_09A6CEB0_arcade_task(func_09A6E348_arcade_task(D_089B7F4A));
        } else {
            func_09A6CEB0_arcade_task(func_09A6E348_arcade_task(D_089B7F84));
        }
    } else if (this->unkAD != 0) {
        func_09A6CEB0_arcade_task(func_09A6E348_arcade_task(D_089B7F56));
    } else {
        func_09A6CEB0_arcade_task(func_09A6E348_arcade_task(D_089B7F58));
    }
    if ((u32)this->unk8C < 4) {
        names[0] = D_089B7EFE;
        names[1] = D_089B7F00;
        func_09A6DC80_arcade_task(0x138, 0x18, 0x24, this->unkB0, 2, names);
        help[0] = D_089B7F3C;
        help[1] = D_089B7F3E;
        func_09A6CA70_arcade_task(func_09A6E348_arcade_task(help[this->unkB0]));
    } else {
        if (online() == 0) {
            func_09A693F8_arcade_task(this->unk9C);
        } else {
            func_09A69710_arcade_task(this->unk9C);
        }
        if (online() == 0) {
            func_09A6CA70_arcade_task(func_09A6E080_arcade_task((this->unkD0)[this->unk9C]));
        } else {
            func_09A6CA70_arcade_task(func_09A6E348_arcade_task(D_089B7F40));
        }
    }
    func_09C2B278(D_09CFBC28_game_sub);
}
