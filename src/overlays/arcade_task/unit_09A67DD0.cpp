/* unit_09A67DD0: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A67DD0_arcade_task.
 */
#include "unk_queue.h"
#include "unk_task.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;

typedef void (Unk089BAB98::*PMF)();

typedef struct { u16 unk0, unk2; } Ent;

typedef struct {
    char pad0[0x428];
    char unk428[0x54];
    s32 unk47C;
    char pad480[0x43C8 - 0x480];
    Ent ent[1];
} Save;

extern "C" {
extern Unk089CC01C *D_089CC01C;
extern Unk089CC434 *D_089CC434;
extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern s32 D_08A62C6C;
extern u16 D_08A62C74;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A4F0C4 *D_09A4F0C4;
extern u16 D_089ACBFA;
extern u16 D_089B7E94[];
extern u16 D_089B7EA6;
extern u16 D_089B7EB8;
extern u16 D_089B7EC0;
extern u16 D_089B7ECC;
extern u16 D_089B7F5A;
extern u16 D_089B7F5E;
extern u16 D_089B7F60;
extern u16 D_089B7F62;
extern u16 D_089B7F6A;
extern u16 D_089B80A0[];
extern Ent D_089B80F2[];
extern u16 D_09A6E860_arcade_task[];

extern void func_08850FB8(Unk089CC438 *);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern void func_0884D754(Unk089CC01C *, s16, s8, s32);
extern void func_0884FAC4(Unk089CC438 *, s32);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_08882B68(Unk08A62D8C *, s32);
extern int strcpy(char *, char *);
extern void func_088B96D8(Unk089CC434 *, s32, char *);
extern void func_088B871C(Unk089CC434 *);
extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_0881C098(Unk089CBBEC *, u8 *, u16, u8);
extern void func_0881C520(Unk089CBBEC *, u16, u16);
extern u16 func_08853ABC(Unk089CC438 *, s32, u16, u16);
extern void func_088292AC(Unk089CBBEC *, u8);
}

#define SE(a, n) func_08883988(D_08A62D8C, (a), (n), 0, 0, 0, 0, 0, 0)

static inline bool busy(void) {
    s32 s = D_089CC01C->unk1C;

    if (s == 0 || s == 3) {
        return false;
    }
    return true;
}

static inline u16 msg(u16 i) {
    return D_089B7E94[i];
}

static inline void reset(Unk089BAD98 *o) {
    o->unkC4 = 0;
    o->unkCC = 0;
    o->func_09A6B390_arcade_task();
    o->unk8E = 0;
}

static inline void clear(Unk09A4F0C4 *m) {
    m->unk24[0] = 0;
    m->unk24[1] = 0;
    m->unk24[2] = 0;
    m->unk24[3] = 0;
    m->unk24[4] = 0;
    m->unk24[5] = 0;
}

static inline void start(Unk089BAD98 *o) {
    reset(o);
    o->unk94 = 1;
    clear(D_09A4F0C4);
    o->unkC4 = 1;
    o->unkC8 = 0;
    o->func_09A6C048_arcade_task(o->unk9E, 0);
}

void Unk089BAD98::func_09A67DD0_arcade_task() {
    u16 list[5];
    u16 one[1];

    this->unk8C = this->unk8D;
    func_08850FB8(D_089CC438);
    switch (this->unk8C) {
    case 0:
        reset(this);
        this->unk8D = 1;
    case 1:
        if (func_0884FB38(D_089CC438, 4)) {
            if (D_08A62C6C & 0x10) {
                if (--this->unk98 < 0) {
                    this->unk98 = 4;
                }
                this->unkA0 = 1;
                this->unkA1 = 1;
                SE(0, 0x17);
            } else if (D_08A62C6C & 0x40) {
                if (++this->unk98 > 4) {
                    this->unk98 = 0;
                }
                this->unkA0 = 1;
                this->unkA1 = 1;
                SE(0, 0x17);
            } else if (D_08A62C6C & 0x2000) {
                if (this->unk98 != 4) {
                    SE(0, 0x17);
                }
                this->unk98 = 4;
                this->unkA0 = 1;
                this->unkA1 = 1;
            } else if (D_08A62C6C & 0x4000) {
                if (this->unk98 == 0 || this->unk98 == 1) {
                    func_09A6E220_arcade_task(0x2BA);
                    this->unk8D = 2;
                    if (this->unk98 == 0) {
                        this->unkD0 = this->unk11A;
                        this->unkD4 = this->unk194;
                    } else {
                        this->unkD0 = this->unk128;
                        this->unkD4 = this->unk196;
                    }
                    this->unk9C = 0;
                } else if (this->unk98 == 2) {
                    func_09A6E220_arcade_task(0x2BA);
                    func_09A6DDD8_arcade_task();
                    this->unk8D = 9;
                    this->unk99 = 0;
                } else if (this->unk98 == 3) {
                    func_09A6E220_arcade_task(0x2BA);
                    this->unk8D = 8;
                    this->unk99 = 0;
                } else if (this->unk98 == 4) {
                    func_0884D790(D_089CC01C, 0x10, 1);
                    this->unk8D = 7;
                }
                this->unkA0 = 1;
                this->unkA1 = 1;
                SE(0, 0x13);
                if (func_088900C4(D_08A631A0, 1) & 1) {
                    SE(7, 0x6E);
                } else {
                    SE(7, 0x6F);
                }
            }
        } else if (D_08A62C6C & 0x4000) {
            func_09A6E220_arcade_task(0x2BA);
            this->unk8D = 8;
            this->unk99 = 0;
            SE(0, 0x13);
            if (func_088900C4(D_08A631A0, 1) & 1) {
                SE(7, 0x6E);
            } else {
                SE(7, 0x6F);
            }
            this->unkA0 = 1;
            this->unkA1 = 1;
        }
        break;
    case 7:
        if (!busy()) {
            func_0884D790(D_089CC01C, 0x10, 0);
            {
                PMF pm = (PMF)&Unk089BAD98::func_09A5FE58_arcade_task;

                if (pm) {
                    this->unk4 = pm;
                }
            }
            this->unk8D = 0;
        }
        break;
    case 2:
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
            this->unk8D = 1;
        } else if (D_08A62C6C & 0x4000) {
            func_09A6E220_arcade_task(0x2BA);
            this->unk8D = 3;
            SE(0, 0x13);
            this->unk9E = this->unkD0[this->unk9C];
            start(this);
            this->unk9D = 0;
        }
        break;
    case 3:
        if (D_08A62C6C & 0x80) {
            if (this->unk9D == 0) {
                this->unk9D = 1;
                SE(0, 0x17);
            }
        } else if (D_08A62C6C & 0x20) {
            if (this->unk9D != 0) {
                this->unk9D = 0;
                SE(0, 0x17);
            }
        } else if ((D_08A62C6C & 0x4000) && this->unk9D != 0) {
            this->unk8D = 4;
            func_09A6E220_arcade_task(0x2BB);
            SE(0, 0x13);
            SE(7, 0x70);
        } else if (((D_08A62C6C & 0x4000) && this->unk9D == 0) || (D_08A62C6C & 0x2000)) {
            this->unk8D = 2;
            SE(0, 0x14);
            reset(this);
            func_088B871C(D_089CC434);
            func_09A6C3B0_arcade_task();
        }
        break;
    case 4:
        if ((s32)((func_088DCEBC(D_09A4F0C4, 5)->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_0884D790(D_089CC01C, 0x10, 1);
            func_08882B68(D_08A62D8C, 0x10);
            this->unk8D = 5;
        }
        break;
    case 5:
        if (!busy()) {
            D_089CC438->unk6AF12 = this->unk9E;
            D_089CC438->unk47C = 0;
            strcpy(((Save *)D_089CC438)->unk428, func_09A6DFE0_arcade_task(this->unk9E, 0));
            func_088B96D8(D_089CC434, 0, 0);
            func_088B96D8(D_089CC434, 2, (char *)func_0885151C(D_089CC438, D_089ACBFA));
            func_0884D754(D_089CC01C, 1, 0, 0);
            this->unk9A = 0;
            this->unk8D = 6;
        }
        break;
    case 6:
        if (this->unkCC != 0) {
            this->unkA2 = 1;
            D_089CC438->unk6AF14 |= 0x100;
            {
                PMF pm = (PMF)&Unk089BAD98::func_09A6B4B0_arcade_task;

                if (pm) {
                    this->unk4 = pm;
                }
            }
        }
        break;
    case 8:
        func_0884FAC4(D_089CC438, 4);
        if (D_08A62C6C & 0x80) {
            if (--this->unk99 < 0) {
                this->unk99 = 8;
            }
            SE(0, 0x17);
        } else if (D_08A62C6C & 0x20) {
            if (++this->unk99 > 8) {
                this->unk99 = 0;
            }
            SE(0, 0x17);
        } else if (D_08A62C6C & 0x2000) {
            this->unk8D = 1;
            SE(0, 0x14);
        }
        break;
    case 9:
        switch (this->unk99) {
        case 0:
            func_0881C098(D_089CBBEC, &D_089CBBEC->unk586, D_08A62C74, 0x18);
            if (D_08A62C6C & 0x2000) {
                this->unk8D = 1;
                SE(0, 0x14);
                func_09A6BDF8_arcade_task();
            } else if (D_08A62C6C & 0x4000) {
                Ent *e = &((Save *)D_089CC438)->ent[D_089CBBEC->unk586];

                if (e->unk0 != 0) {
                    u16 n = func_08853ABC(D_089CC438, e->unk0, e->unk2, 0xFFFF);

                    if (n == 0) {
                        e->unk2 = 0;
                        e->unk0 = 0;
                        D_089CBBEC->unk5FC = 1;
                        SE(1, 0x88);
                    } else {
                        e->unk2 = n;
                        D_089CBBEC->unk5FC = 2;
                        SE(0, 0x15);
                    }
                    func_09A6BDF8_arcade_task();
                    D_089CBBEC->unk5FE = 7;
                    D_089CBBEC->unk5DA = 0;
                    this->unk99++;
                } else {
                    SE(0, 0x15);
                }
            } else if (D_08A62C6C & 0x8000) {
                if (D_089CBBEC->unk5DA == 0) {
                    D_089CBBEC->unk5DA = 1;
                    SE(0, 9);
                } else {
                    D_089CBBEC->unk5DA = 0;
                    D_089CBBEC->unk5FE = 7;
                    D_089CBBEC->unk5FC = 0;
                    SE(0, 0x14);
                }
            } else if (D_08A62C6C & 1) {
                D_089CBBEC->unk528 |= 0x10;
                D_089CBBEC->unk537 = 0;
                D_089CBBEC->unk5FE = 7;
                D_089CBBEC->unk5FC = 3;
                D_089CBBEC->unk5DA = 0;
                this->unk99 = 2;
                SE(0, 0xF);
                break;
            }
            if (D_089CBBEC->unk5DA == 1) {
                D_089CBBEC->unk5FE = 1;
                D_089CBBEC->unk5FC = D_089CC438->unk4A0.unk3F28[D_089CBBEC->unk586].unk0 + 0x18;
            }
            break;
        case 1:
            D_089CBBEC->unk580++;
            if (D_08A62C6C & 0x4000) {
                D_089CBBEC->unk5FE = 7;
                D_089CBBEC->unk5FC = 0;
                D_089CBBEC->unk5DA = 0;
                D_089CBBEC->unk580 = 0xFF;
                this->unk99--;
                SE(0, 9);
            }
            break;
        case 2:
            func_0881C520(D_089CBBEC, D_08A62C6C, 0xA0);
            if (D_08A62C6C & 0x4000) {
                this->unk99 = 0;
                D_089CBBEC->unk528 &= ~0x10;
                D_089CBBEC->unk5FC = 0;
                if (D_089CBBEC->unk537 == 0) {
                    func_088292AC(D_089CBBEC, 1);
                    SE(0, 0x13);
                    func_09A6BDF8_arcade_task();
                } else {
                    SE(0, 0x14);
                }
            } else if (D_08A62C6C & 0x2000) {
                this->unk99 = 0;
                D_089CBBEC->unk528 &= ~0x10;
                D_089CBBEC->unk5FC = 0;
                SE(0, 0x14);
            }
            break;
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
    if (this->unk8C != 6 && this->unk8D != 6) {
        func_09A6CF20_arcade_task();
        func_09A6B790_arcade_task(4);
    }
    switch (this->unk8C) {
    case 1:
    case 7:
        func_09A6CA08_arcade_task();
        func_09A6CEB0_arcade_task(func_09A6E348_arcade_task(D_089B7F5A));
        if (func_0884FB38(D_089CC438, 4)) {
            u16 id;

            list[0] = D_089B7F5E;
            list[1] = D_089B7F60;
            list[2] = D_089B7EB8;
            list[3] = D_089B7F62;
            list[4] = D_089B7EA6;
            func_09A6DC80_arcade_task(0x138, 0x18, 0x24, this->unk98, 5, list);
            if (this->unkA1 == 0) {
                id = D_089B7ECC;
            } else if (this->unkA0 == 0) {
                id = D_089B7F6A;
            } else {
                id = msg(D_09A6E860_arcade_task[this->unk98]);
            }
            func_09A6CA70_arcade_task(func_09A6E348_arcade_task(id));
        } else {
            one[0] = D_089B7F62;
            func_09A6DC80_arcade_task(0x138, 0x18, 0x24, this->unk98, 1, one);
            func_09A6CA70_arcade_task(func_09A6E348_arcade_task(D_089B7F6A));
        }
        break;
    case 8:
        func_09A6CA08_arcade_task();
        func_09A6CEB0_arcade_task(func_09A6E348_arcade_task(D_089B7F62));
        func_09A691C8_arcade_task(this->unk99, 0);
        func_09A6CA70_arcade_task(func_09A6E348_arcade_task(D_089B80F2[this->unk99].unk0));
        break;
    case 9:
        func_09A6CEB0_arcade_task(func_09A6E348_arcade_task(D_089B7EB8));
        func_09A6BE68_arcade_task();
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        if (this->unk8D != 6) {
            func_09A6CEB0_arcade_task(func_09A6E348_arcade_task(msg(this->unk98 == 0 ? 0x65 : 0x66)));
            func_09A69A78_arcade_task(this->unk9C);
            func_09A6CA08_arcade_task();
            if (this->unk8C == 2) {
                func_09A6CA70_arcade_task(func_09A6E348_arcade_task(D_089B80A0[(u16)(this->unkD0[this->unk9C] - 0x4E21)]));
            } else {
                func_09A6CB40_arcade_task(func_09A6E348_arcade_task(D_089B7EC0), this->unk9D);
            }
        }
        break;
    case 0:
    case 6:
        break;
    }
}
