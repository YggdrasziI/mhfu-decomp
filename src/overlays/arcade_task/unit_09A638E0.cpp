/* unit_09A638E0: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A638E0_arcade_task.
 */
#include "unk_task.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_save.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

struct Work {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual s32 vfunc_38();
};
struct C {
    void func_09A62C98_arcade_task();
    void func_09A61180_arcade_task();
    void func_09A64558_arcade_task();
    void func_09A65150_arcade_task();
};
typedef void (C::*PMF)();

extern "C" {
extern Unk089CC01C *D_089CC01C;
extern Work *D_089CC434;
extern Unk089CC438 *D_089CC438;
extern s32 D_08A62C6C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
extern char D_08A5C440[];
extern Unk09A44C60 *D_09A44C60;
extern Unk09A4F0C4 *D_09A4F0C4;
extern char *D_09CFBC28;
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
extern void func_088BA760(Unk09A44C60 *, s32, s32);
extern void func_088BA860(Unk09A44C60 *);
extern s32 func_088BEEC0(Unk09A44C60 *);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09C2B278(char *);
extern void func_09C2B730(char *, u8, char *, u8);
extern void func_09C2B998(char *);
extern void func_09A638E0_arcade_task(char *);
extern void func_09A693F8_arcade_task(char *, s8);
extern void func_09A69710_arcade_task(char *, s8);
extern s32 func_09A6B100_arcade_task(char *);
extern void func_09A6B390_arcade_task(char *);
extern void func_09A6B790_arcade_task(char *, s32);
extern void func_09A6CA08_arcade_task(char *);
extern void func_09A6CA70_arcade_task(char *, char *);
extern void func_09A6CEB0_arcade_task(char *, char *);
extern void func_09A6CF20_arcade_task(char *);
extern void func_09A6D748_arcade_task(char *);
extern s32 func_09A6D818_arcade_task(char *);
extern void func_09A6DC80_arcade_task(char *, s32, s32, s32, s32, s32, u16 *);
extern char *func_09A6DE38_arcade_task(char *, u16);
extern char *func_09A6E080_arcade_task(char *, u16);
extern char *func_09A6E1B8_arcade_task(char *, u8);
extern void func_09A6E220_arcade_task(char *, s32);
extern char *func_09A6E348_arcade_task(char *, u16);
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
    return (func_088DCEBC(D_09A4F0C4, 5)->unkBC & 1) != 0;
}

static inline s32 online(void) {
    return (D_08A631A0->unkF7A57C & 1) != 0;
}

#define SE(a, b) func_08883988(D_08A62D8C, a, b, 0, 0, 0, 0, 0, 0)
#define SET_STATE(f)                   \
    {                                  \
        PMF pm = &C::f;                \
        if (pm) {                      \
            *(PMF *)(arg0 + 0x4) = pm; \
        }                              \
    }

extern "C" void func_09A638E0_arcade_task(char *arg0) {
    u16 names[2];
    u16 help[2];

    if (func_09A6D818_arcade_task(arg0) != 0) {
        return;
    }
    *(s8 *)(arg0 + 0x8C) = *(s8 *)(arg0 + 0x8D);
    func_08850FB8(D_089CC438);
    switch (*(s8 *)(arg0 + 0x8C)) {
    case 0:
        if (online() == 0) {
            *(s8 *)(arg0 + 0x8D) = 4;
            func_09A638E0_arcade_task(arg0);
            return;
        }
        *(s8 *)(arg0 + 0x8D) = 1;
    case 1:
        if (D_08A62C6C & 0x50) {
            *(s32 *)(arg0 + 0xB0) ^= 1;
            SE(0, 0x17);
        } else if (D_08A62C6C & 0x2000) {
            SE(0, 0x14);
            if (online() == 0) {
                SET_STATE(func_09A62C98_arcade_task);
                *(s8 *)(arg0 + 0x8D) = 0;
            } else {
                SET_STATE(func_09A61180_arcade_task);
                *(s8 *)(arg0 + 0x8D) = 0;
            }
        } else if (D_08A62C6C & 0x4000) {
            SE(0, 0x13);
            if (*(s32 *)(arg0 + 0xB0) == 0) {
                *(s8 *)(arg0 + 0x9C) = 0;
                *(s8 *)(arg0 + 0x8D) = 4;
                *(char **)(arg0 + 0xD0) = arg0 + 0x16C;
                *(s32 *)(arg0 + 0xD4) = *(s16 *)(arg0 + 0x19E);
            } else {
                *(s8 *)(arg0 + 0x8D) = 2;
                func_088BA760(D_09A44C60, 0, 0);
            }
            *(s16 *)(arg0 + 0x1A0) = 0;
        }
        break;
    case 2: {
        s32 r = func_088BEEC0(D_09A44C60);

        if (r == 1) {
            s32 i;

            *(s8 *)(arg0 + 0x8D) = 3;
            *(s16 *)(arg0 + 0x1A0) = 0;
            for (i = 0; i < 6; i++) {
                char *e = func_09A6E1B8_arcade_task(arg0, i);

                if (e != 0) {
                    *(u16 *)(arg0 + *(s16 *)(arg0 + 0x1A0) * 2 + 0x178) = *(u16 *)(e + 0x18);
                    *(char **)(arg0 + *(s16 *)(arg0 + 0x1A0) * 4 + 0x1DC) =
                        (char *)&D_09A44C60->unk94C->unk142300[i];
                    *(char **)(arg0 + *(s16 *)(arg0 + 0x1A0) * 4 + 0x1A4) = e;
                    *(s16 *)(arg0 + 0x1A0) += 1;
                }
            }
            if (*(s16 *)(arg0 + 0x1A0) != 0) {
                *(char **)(arg0 + 0xD0) = arg0 + 0x178;
                *(s32 *)(arg0 + 0xD4) = *(s16 *)(arg0 + 0x1A0);
                *(s8 *)(arg0 + 0x9C) = 0;
                *(s8 *)(arg0 + 0x8D) = 4;
            } else {
                func_09C2B730(D_09CFBC28, 2, func_09A6E348_arcade_task(arg0, D_089B7F50), 0x12);
                *(s8 *)(arg0 + 0x8D) = 3;
            }
        } else if (r == 2) {
            func_088BA860(D_09A44C60);
            *(s8 *)(arg0 + 0x8D) = 1;
        }
        break;
    }
    case 3:
        if (D_08A62C6C & 0x4000) {
            func_09C2B998(D_09CFBC28);
            func_088BA860(D_09A44C60);
            *(s8 *)(arg0 + 0x8D) = 0;
            SE(0, 0x13);
        }
        break;
    case 4:
        *(s8 *)(arg0 + 0x9B) = *(s8 *)(arg0 + 0x9C);
        if (D_08A62C6C & 0x80) {
            if (--*(s8 *)(arg0 + 0x9C) < 0) {
                *(s8 *)(arg0 + 0x9C) = *(s32 *)(arg0 + 0xD4) - 1;
            }
            if (*(s8 *)(arg0 + 0x9B) != *(s8 *)(arg0 + 0x9C)) {
                SE(0, 0x17);
            }
        } else if (D_08A62C6C & 0x20) {
            if (++*(s8 *)(arg0 + 0x9C) > *(s32 *)(arg0 + 0xD4) - 1) {
                *(s8 *)(arg0 + 0x9C) = 0;
            }
            if (*(s8 *)(arg0 + 0x9B) != *(s8 *)(arg0 + 0x9C)) {
                SE(0, 0x17);
            }
        } else if (D_08A62C6C & 0x2000) {
            SE(0, 0x14);
            if (online() == 0) {
                SET_STATE(func_09A62C98_arcade_task);
                *(s8 *)(arg0 + 0x8D) = 0;
            } else {
                *(s8 *)(arg0 + 0x8D) = 0;
                if (*(s32 *)(arg0 + 0xB0) != 0) {
                    func_088BA860(D_09A44C60);
                }
            }
        } else if (D_08A62C6C & 0x4000) {
            Unk09A4F0C4 *q;

            if (online() == 0) {
                func_09A6E220_arcade_task(arg0, 0x2BB);
                *(s8 *)(arg0 + 0x8D) = 5;
                SE(0, 0x13);
                SE(7, 0x70);
            } else {
                u8 rank = *(u8 *)(func_09A6DE38_arcade_task(arg0, (*(u16 **)(arg0 + 0xD0))[*(s8 *)(arg0 + 0x9C)]) + 0x1D);

                SE(0, 0x13);
                if (D_089CC438->unk4A0.unk401C >= rank) {
                    SET_STATE(func_09A64558_arcade_task);
                    *(s8 *)(arg0 + 0x8D) = 0;
                    if (online() != 0 && *(s32 *)(arg0 + 0xB0) != 0) {
                        memcpy(D_08A5C440, ((char **)(arg0 + 0x1DC))[*(s8 *)(arg0 + 0x9C)], 0x6800);
                        func_088BA860(D_09A44C60);
                    }
                } else {
                    func_09C2B730(D_09CFBC28, 2, func_09A6E348_arcade_task(arg0, D_089B7F80), 0x12);
                    *(s8 *)(arg0 + 0x8D) = 7;
                    break;
                }
            }
            *(u16 *)(arg0 + 0x9E) = (*(u16 **)(arg0 + 0xD0))[*(s8 *)(arg0 + 0x9C)];
            *(u8 *)(arg0 + 0xC4) = 0;
            *(u8 *)(arg0 + 0xCC) = 0;
            func_09A6B390_arcade_task(arg0);
            *(s8 *)(arg0 + 0x8E) = 0;
            *(s8 *)(arg0 + 0x94) = 5;
            q = D_09A4F0C4;
            q->unk24[0] = 0;
            q->unk24[1] = 0;
            q->unk24[2] = 0;
            q->unk24[3] = 0;
            q->unk24[4] = 0;
            q->unk24[5] = 0;
            *(u8 *)(arg0 + 0xC4) = 1;
            *(s32 *)(arg0 + 0xC8) = 0;
        }
        break;
    case 5:
        if (loading() == 0) {
            func_0884D790(D_089CC01C, 0x10, 1);
            *(s8 *)(arg0 + 0x8D) = 6;
        }
        break;
    case 6:
        if (busy() == 0) {
            func_09A6D748_arcade_task(arg0);
            *(s8 *)(arg0 + 0x95) = *(s8 *)(arg0 + 0x9C);
            fade_resume();
            func_0884D790(D_089CC01C, 0x10, 0);
            SET_STATE(func_09A65150_arcade_task);
            *(s8 *)(arg0 + 0x8D) = 0;
            *(s8 *)(arg0 + 0x9A) = 0;
        }
        break;
    case 7:
        if (D_08A62C6C & 0x4000) {
            func_09C2B998(D_09CFBC28);
            SE(0, 0x13);
            *(s8 *)(arg0 + 0x8D) = 4;
        }
        break;
    }
    if (*(u8 *)(arg0 + 0xC4) != 0) {
        switch (*(s32 *)(arg0 + 0xC8)) {
        case 0:
            if (D_089CC434->vfunc_38() == 0) {
                *(s32 *)(arg0 + 0xC8) += 1;
            }
            break;
        default:
            if (func_09A6B100_arcade_task(arg0) != 0) {
                *(u8 *)(arg0 + 0xCC) = 1;
                *(u8 *)(arg0 + 0xC4) = 0;
            }
            break;
        }
    }
    func_09A6CF20_arcade_task(arg0);
    if (online() == 0) {
        func_09A6B790_arcade_task(arg0, 0);
    } else {
        func_09A6B790_arcade_task(arg0, 3);
    }
    func_09A6CA08_arcade_task(arg0);
    if (online() == 0) {
        if (*(s8 *)(arg0 + 0x98) == 0) {
            func_09A6CEB0_arcade_task(arg0, func_09A6E348_arcade_task(arg0, D_089B7E9A));
        } else if (*(s8 *)(arg0 + 0x98) == 1) {
            func_09A6CEB0_arcade_task(arg0, func_09A6E348_arcade_task(arg0, D_089B7F4A));
        } else {
            func_09A6CEB0_arcade_task(arg0, func_09A6E348_arcade_task(arg0, D_089B7F84));
        }
    } else if (*(u8 *)(arg0 + 0xAD) != 0) {
        func_09A6CEB0_arcade_task(arg0, func_09A6E348_arcade_task(arg0, D_089B7F56));
    } else {
        func_09A6CEB0_arcade_task(arg0, func_09A6E348_arcade_task(arg0, D_089B7F58));
    }
    if ((u32)*(s8 *)(arg0 + 0x8C) < 4) {
        names[0] = D_089B7EFE;
        names[1] = D_089B7F00;
        func_09A6DC80_arcade_task(arg0, 0x138, 0x18, 0x24, *(s32 *)(arg0 + 0xB0), 2, names);
        help[0] = D_089B7F3C;
        help[1] = D_089B7F3E;
        func_09A6CA70_arcade_task(arg0, func_09A6E348_arcade_task(arg0, help[*(s32 *)(arg0 + 0xB0)]));
    } else {
        if (online() == 0) {
            func_09A693F8_arcade_task(arg0, *(s8 *)(arg0 + 0x9C));
        } else {
            func_09A69710_arcade_task(arg0, *(s8 *)(arg0 + 0x9C));
        }
        if (online() == 0) {
            func_09A6CA70_arcade_task(arg0, func_09A6E080_arcade_task(arg0, (*(u16 **)(arg0 + 0xD0))[*(s8 *)(arg0 + 0x9C)]));
        } else {
            func_09A6CA70_arcade_task(arg0, func_09A6E348_arcade_task(arg0, D_089B7F40));
        }
    }
    func_09C2B278(D_09CFBC28);
}
