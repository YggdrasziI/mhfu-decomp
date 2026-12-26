/* unit_09A64558: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A64558_arcade_task.
 */
#include "unk_village.h"
#include "unk_queue.h"
#include "unk_task.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_net.h"
#include "unk_main.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

typedef struct { s8 unk0, unk1; u8 unk2, unk3, unk4, unk5; } Param;
typedef void (Unk089BAB98::*PMF)();

extern "C" {
extern Unk089CC01C *D_089CC01C;
extern Unk089CC434 *D_089CC434;
extern Unk089CC438 *D_089CC438;
extern s32 D_08A62C6C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A0B544 *D_09A0B544;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09CFBC28 *D_09CFBC28;
extern u16 D_089B7EDE;
extern u16 D_089B7F1E;
extern u16 D_089B7F2A;
extern u16 D_089B7F56;

extern void memcpy(void *, const void *, s32);
extern void memset(void *, s32, s32);
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern void func_08850FB8(Unk089CC438 *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_08899BE8(Unk09A0B544 *, char *, char *, s32, u8, char *, s32);
extern char *func_08899E80(Unk09A0B544 *, u8);
extern Unk089BAD98_A5 *func_0889C518(Unk09A0B544 *);
extern s8 func_0889CEB0(Unk09A0B544 *, char *);
extern void func_088B871C(Unk089CC434 *);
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
        p->unk1C = *(s32 *)((char *)p + 0x30);
    }
}

static inline s32 loading(void) {
    return (func_088DCEBC(D_09A4F0C4, 5)->unk80.unk10[0].unk2C & 1) != 0;
}

static inline s32 net_busy(Unk09A0B544 *p) {
    return p->unk12C0 != 0;
}

static inline s32 net_ok(Unk09A0B544 *p) {
    return p->unk1AF4 != 0;
}

static inline u16 rnd(void) {
    return func_088900C4(D_08A631A0, 0);
}

#define SE(a, b) func_08883988(D_08A62D8C, a, b, 0, 0, 0, 0, 0, 0)
#define SET_STATE(f)                   \
    {                                  \
        PMF pm = (PMF)&Unk089BAD98::f;                \
        if (pm) {                      \
            this->unk4 = pm;         \
        }                              \
    }

void Unk089BAD98::func_09A64558_arcade_task() {
    s32 i;
    Param prm;

    if (func_09A6D818_arcade_task() != 0) {
        return;
    }
    this->unk8C = this->unk8D;
    func_08850FB8(D_089CC438);
    switch (this->unk8C) {
    case 0:
        this->unkEC = 0;
        this->unkE8 = func_09A6DF80_arcade_task(this->unk9E)->unk0 - 1;
        this->unkF4 = 0;
        this->unkF0 = 0;
        memset(this->unkF5, 0, 0x12);
        memset(this->unk107, 0, 0x12);
        for (i = 0; i < 4; i++) {
            this->unkF5[i] = 0x30;
            this->unk107[i] = 0x30;
        }
        this->unk8D = 2;
    case 2:
        if (D_08A62C6C & 0x10) {
            if (--this->unkEC < 0) {
                this->unkEC = 3;
            }
            if (this->unkF4 == 0 && this->unkEC == 2) {
                this->unkEC -= 1;
            }
            SE(0, 0x17);
        } else if (D_08A62C6C & 0x40) {
            if (++this->unkEC > 3) {
                this->unkEC = 0;
            }
            if (this->unkF4 == 0 && this->unkEC == 2) {
                this->unkEC += 1;
            }
            SE(0, 0x17);
        } else if (D_08A62C6C & 0x2000) {
            SET_STATE(func_09A638E0_arcade_task);
            this->unk8D = 0;
            SE(0, 0x14);
            this->unkC4 = 0;
            this->unkCC = 0;
            func_09A6B390_arcade_task();
            this->unk8E = 0;
            func_088B871C(D_089CC434);
        } else {
            switch (this->unkEC) {
            case 0:
                if (D_08A62C6C & 0x20) {
                    if (++this->unkE8 > func_09A6DF80_arcade_task(this->unk9E)->unk0 - 1) {
                        this->unkE8 = 0;
                    }
                    SE(0, 0x17);
                } else if (D_08A62C6C & 0x80) {
                    if (--this->unkE8 < 0) {
                        this->unkE8 = func_09A6DF80_arcade_task(this->unk9E)->unk0 - 1;
                    }
                    SE(0, 0x17);
                }
                if (this->unkE8 == 0) {
                    this->unkF4 = 0;
                }
                break;
            case 1:
                if (this->unkE8 != 0 && (D_08A62C6C & 0xA0)) {
                    if (this->unkF4 != 0) {
                        this->unkF4 = 0;
                    } else {
                        this->unkF4 = 1;
                    }
                    SE(0, 0x17);
                }
                break;
            case 2:
                if (D_08A62C6C & 0x4000) {
                    this->unkF0 = 0;
                    this->unk8D = 3;
                    memcpy(this->unk107, this->unkF5, 4);
                    SE(0, 0x13);
                }
                break;
            case 3:
                if (D_08A62C6C & 0x4000) {
                    char *e;
                    char *pass;
                    s32 id;

                    func_09C2B730(D_09CFBC28, 1, func_09A6E348_arcade_task(D_089B7EDE), 0x12);
                    e = func_09A6DE38_arcade_task((this->unkD0)[this->unk9C]);
                    prm.unk0 = *(s8 *)(e + 0x1A);
                    prm.unk1 = 0;
                    prm.unk2 = rnd();
                    prm.unk3 = rnd();
                    prm.unk4 = rnd();
                    prm.unk5 = rnd();
                    id = *(u16 *)(e + 0x18);
                    if (this->unkF4 != 0) {
                        pass = this->unkF5;
                    } else {
                        pass = 0;
                    }
                    func_08899BE8(D_09A0B544, pass, 0, id,
                                  this->unkE8 + 1, (char *)&prm, 8);
                    this->unk8D = 6;
                    SE(0, 0x13);
                }
                break;
            }
        }
        break;
    case 3:
        if (D_08A62C6C & 0x80) {
            if (--this->unkF0 < 0) {
                this->unkF0 = 3;
            }
            SE(0, 0x17);
        } else if (D_08A62C6C & 0x20) {
            if (++this->unkF0 > 3) {
                this->unkF0 = 0;
            }
            SE(0, 0x17);
        } else if (D_08A62C6C & 0x40) {
            this->unkF5[this->unkF0] -= 1;
            if (this->unkF5[this->unkF0] < 0x30) {
                this->unkF5[this->unkF0] = 0x39;
            }
            SE(0, 0x17);
        } else if (D_08A62C6C & 0x10) {
            this->unkF5[this->unkF0] += 1;
            if (this->unkF5[this->unkF0] > 0x39) {
                this->unkF5[this->unkF0] = 0x30;
            }
            SE(0, 0x17);
        } else if (D_08A62C6C & 0x4000) {
            this->unk8D = 2;
            SE(0, 0x13);
        } else if (D_08A62C6C & 0x2000) {
            memcpy(this->unkF5, this->unk107, 4);
            this->unk8D = 2;
            SE(0, 0x14);
        }
        break;
    case 6:
        if (net_busy(D_09A0B544) == 0) {
            s32 err = D_09A0B544->unk1AF8;

            if ((net_ok(D_09A0B544) ^ 1) == 0) {
                this->unkA5 = *func_0889C518(D_09A0B544);
                func_08899E80(D_09A0B544, func_0889CEB0(D_09A0B544, this->unkA5.unk0));
                this->unk8D = 7;
                SE(3, 0x1C);
            } else {
                func_09C2B730(D_09CFBC28, 2, func_09A6E348_arcade_task(D_089B7F2A), 0x12);
                this->unkE4 = err;
                this->unk8D = 8;
            }
        }
        break;
    case 7:
        if (net_busy(D_09A0B544) == 0) {
            func_09C2B998(D_09CFBC28);
            func_09A6E220_arcade_task(0x2BB);
            this->unk8D = 4;
            SE(7, 0x70);
        }
        break;
    case 4:
        if (loading() == 0) {
            func_0884D790(D_089CC01C, 0x10, 1);
            this->unk8D = 5;
        }
        break;
    case 5:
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
    case 8:
        if (D_08A62C6C & 0x4000) {
            func_09C2B998(D_09CFBC28);
            SE(0, 0x13);
            SET_STATE(func_09A638E0_arcade_task);
            this->unk8D = 0;
            SE(0, 0x14);
            this->unkC4 = 0;
            this->unkCC = 0;
            func_09A6B390_arcade_task();
            this->unk8E = 0;
            func_088B871C(D_089CC434);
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
    func_09A6B790_arcade_task(3);
    func_09A6CA08_arcade_task();
    func_09A6CEB0_arcade_task(func_09A6E348_arcade_task(D_089B7F56));
    func_09A6A088_arcade_task();
    func_09A6CA70_arcade_task(func_09A6E348_arcade_task(D_089B7F1E));
    func_09C2B278(D_09CFBC28);
}
