/* unit_09A66218: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A66218_arcade_task.
 */
#include "unk_village.h"
#include "unk_task.h"
#include "unk_sound.h"
#include "unk_net.h"
#include "unk_game.h"

/* Menu state (step at +0x8C, next step at +0x8D); the next
 * state is a pointer to member at +0x4. C++ for the pointers to member.
 */

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

struct C {
    void func_09A61180_arcade_task();
    void func_09A65150_arcade_task();
    void func_09A6B4B0_arcade_task();
};
typedef void (C::*PMF)();

extern "C" {

extern Unk089CC01C *D_089CC01C;
extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern s32 D_08A62C6C;
extern Unk09A0B544 *D_09A0B544;
extern Unk09CFBC28 *D_09CFBC28;
extern u16 D_089B7EE8;
extern u16 D_089B7EE4;
extern u16 D_089B7EE6;
extern u16 D_089B7F44;
extern u16 D_089B7F46;

extern void func_0884D790(Unk089CC01C *, s16, s32);
extern void func_08850FB8(Unk089CC438 *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_0889A008(Unk09A0B544 *);
extern void func_09C2B278(Unk09CFBC28 *);
extern void func_09C2B730(Unk09CFBC28 *, u8, char *, u8);
extern void func_09C2B998(Unk09CFBC28 *);
extern void func_09C2B9A8(Unk09CFBC28 *, u8);
extern void func_09A6B790_arcade_task(char *, s32);
extern void func_09A6C3B0_arcade_task(char *);
extern void func_09A6CFF0_arcade_task(char *);
extern void func_09A6D600_arcade_task(char *);
extern s32 func_09A6D818_arcade_task(char *);
extern char *func_09A6E348_arcade_task(char *, u16);
extern int strcpy(char *, char *);
extern void func_08882B68(Unk08A62D8C *, s32);
extern s32 func_088855C4(Unk08A62D8C *, s32, s32, s32);
extern void func_0889A044(Unk09A0B544 *);
extern void func_0889A064(Unk09A0B544 *);
extern void func_0889A080(Unk09A0B544 *);
extern char *func_0889CE10(Unk09A0B544 *, char *);
extern void func_09C2B9A0(Unk09CFBC28 *, u8);
extern void func_09A6A880_arcade_task(char *, s32);
extern void func_09A6AF68_arcade_task(char *);
extern void func_09A6CA08_arcade_task(char *);
extern void func_09A6CA70_arcade_task(char *, char *);
extern char *func_09A6DFE0_arcade_task(char *, u16, s32);
extern void memset(void *, s32, s32);

}

#define STEP(p) (*(s8 *)((p) + 0x8C))
#define NEXT(p) (*(s8 *)((p) + 0x8D))
#define NET_BUSY (D_09A0B544->unk12C0)
#define NET_FLAGS (D_09A0B544->unk12C4)
#define SE(n) func_08883988(D_08A62D8C, 0, n, 0, 0, 0, 0, 0, 0)
#define SE3(n) func_08883988(D_08A62D8C, 3, n, 0, 0, 0, 0, 0, 0)
#define YES(p) (*(u8 *)((p) + 0x9D))
#define QUEST(p) (*(u16 *)((p) + 0x9E))

static inline bool busy(void) {
    s32 s = D_089CC01C->unk1C;

    if (s == 0 || s == 3) {
        return false;
    }
    return true;
}

extern "C" void func_09A66218_arcade_task(char *arg0) {
    char *r;

    if (func_09A6D818_arcade_task(arg0) != 0) {
        return;
    }
    STEP(arg0) = NEXT(arg0);
    func_08850FB8(D_089CC438);
    if ((s32)((NET_FLAGS & 0x400) != 0) != 0 && D_09A0B544->unk12D5 != 5) {
        NET_FLAGS &= ~0x400;
        STEP(arg0) = 6;
    }
    switch (STEP(arg0)) {
    case 0:
        NEXT(arg0) = 1;
    case 1:
        if (*(u8 *)(arg0 + 0xAD) != 0) {
            if (D_08A62C6C & 8) {
                r = func_0889CE10(D_09A0B544, arg0 + 0xA5);
                if (r == 0) {
                    D_09A0B544->unk1AFC = 1;
                    break;
                }
                *(s8 *)(arg0 + 0x1A2) = D_09A0B544->unk146C;
                if (*(u8 *)(r + 0x56) == D_09A0B544->unk146C) {
                    func_09C2B730(D_09CFBC28, 3, func_09A6E348_arcade_task(arg0, D_089B7EE4), 0x12);
                    func_09C2B9A0(D_09CFBC28, 0);
                    YES(arg0) = 1;
                    *(u8 *)(arg0 + 0x214) = 1;
                } else {
                    func_09C2B730(D_09CFBC28, 3, func_09A6E348_arcade_task(arg0, D_089B7EE6), 0x12);
                    func_09C2B9A0(D_09CFBC28, 1);
                    YES(arg0) = 0;
                    *(u8 *)(arg0 + 0x214) = 0;
                }
                NEXT(arg0) = 9;
                SE(0x13);
            } else if (D_08A62C6C & 0x2000) {
                NEXT(arg0) = 2;
                func_0889A044(D_09A0B544);
                SE(0x14);
            }
        } else if ((s32)((NET_FLAGS & 1) != 0) != 0) {
            NET_FLAGS &= ~1;
            func_0889A080(D_09A0B544);
            NEXT(arg0) = 4;
            SE3(0x1F);
        } else if (D_08A62C6C & 0x2000) {
            NEXT(arg0) = 2;
            func_0889A044(D_09A0B544);
            SE(0x14);
        }
        break;
    case 2:
        if ((s32)(NET_BUSY != 0) == 0) {
            if ((s32)((D_09A0B544->unk1AF4 != 0) ^ 1) == 0) {
                PMF pm = &C::func_09A65150_arcade_task;

                if (pm) {
                    *(PMF *)(arg0 + 0x4) = pm;
                }
                NEXT(arg0) = 0;
            } else {
                NEXT(arg0) = 1;
            }
        }
        break;
    case 9:
        r = func_0889CE10(D_09A0B544, arg0 + 0xA5);
        if (r == 0) {
            D_09A0B544->unk1AFC = 1;
            break;
        }
        if (*(u8 *)(r + 0x55) > 1) {
            s8 need = *(s8 *)(r + 0x56);
            s8 have = D_09A0B544->unk146C;

            if (*(u8 *)(arg0 + 0x214) == 0) {
                if (have >= need) {
                    func_09C2B998(D_09CFBC28);
                    NEXT(arg0) = 1;
                    break;
                }
            } else {
                if (have < need) {
                    func_09C2B998(D_09CFBC28);
                    NEXT(arg0) = 1;
                    break;
                }
            }
        }
        if (YES(arg0) == 0 && D_08A62C6C & 0x80) {
            YES(arg0) = 1;
            func_09C2B9A0(D_09CFBC28, 0);
            SE(0x17);
        } else if (YES(arg0) != 0 && D_08A62C6C & 0x2020) {
            YES(arg0) = 0;
            func_09C2B9A0(D_09CFBC28, 1);
            SE(0x17);
        } else if (YES(arg0) != 0 && D_08A62C6C & 0x4000) {
            func_0889A064(D_09A0B544);
            SE(0x13);
            NEXT(arg0) = 3;
            func_09C2B998(D_09CFBC28);
        } else if (YES(arg0) == 0 && D_08A62C6C & 0x6000) {
            SE(0x14);
            NEXT(arg0) = 1;
            func_09C2B998(D_09CFBC28);
        }
        break;
    case 3:
        if ((s32)(NET_BUSY != 0) == 0) {
            func_0889A080(D_09A0B544);
            NEXT(arg0) = 4;
            SE3(0x1F);
        }
        break;
    case 4:
        if ((s32)((NET_BUSY & 0x4000) != 0) == 0 && func_088855C4(D_08A62D8C, 1, 0, 0) == 0) {
            NET_BUSY = 0;
            func_0884D790(D_089CC01C, 0x10, 1);
            func_08882B68(D_08A62D8C, 0x10);
            NEXT(arg0) = 5;
        }
        break;
    case 5:
        if (!busy()) {
            D_089CC438->unk6AF12 = QUEST(arg0);
            D_089CC438->unk47C = 0;
            strcpy((char *)D_089CC438 + 0x428, func_09A6DFE0_arcade_task(arg0, QUEST(arg0), 0));
            *(u8 *)(arg0 + 0xA2) = 1;
            {
                PMF pm = &C::func_09A6B4B0_arcade_task;

                if (pm) {
                    *(PMF *)(arg0 + 0x4) = pm;
                }
            }
            D_089CC438->unk6AF14 &= ~0x80;
        }
        break;
    case 6:
        func_0889A008(D_09A0B544);
        func_09C2B998(D_09CFBC28);
        func_09C2B730(D_09CFBC28, 2, func_09A6E348_arcade_task(arg0, D_089B7EE8), 0x12);
        func_09C2B9A8(D_09CFBC28, 0);
        NEXT(arg0) = 7;
        memset(D_09A0B544->unk12C8, 0, 8);
        SE3(0x1D);
    case 7:
        if ((s32)(NET_BUSY != 0) == 0) {
            func_09C2B9A8(D_09CFBC28, 1);
            if (D_08A62C6C & 0x4000) {
                func_09C2B998(D_09CFBC28);
                func_0884D790(D_089CC01C, 0x10, 1);
                NEXT(arg0) = 8;
                SE(0x13);
            }
        }
        break;
    case 8:
        if (!busy()) {
            PMF pm = &C::func_09A61180_arcade_task;

            if (pm) {
                *(PMF *)(arg0 + 0x4) = pm;
            }
            NEXT(arg0) = 0;
            func_09A6D600_arcade_task(arg0);
            func_09A6C3B0_arcade_task(arg0);
            func_0884D790(D_089CC01C, 0x10, 0);
        }
        break;
    }
    func_09A6CFF0_arcade_task(arg0);
    func_09A6B790_arcade_task(arg0, 1);
    if (STEP(arg0) == 6 || STEP(arg0) == 7 || STEP(arg0) == 8) {
        func_09A6A880_arcade_task(arg0, 0);
    } else {
        func_09A6A880_arcade_task(arg0, 1);
    }
    func_09A6CA08_arcade_task(arg0);
    if (*(u8 *)(arg0 + 0xAD) != 0) {
        func_09A6AF68_arcade_task(arg0);
        func_09A6CA70_arcade_task(arg0, func_09A6E348_arcade_task(arg0, D_089B7F44));
    } else {
        func_09A6CA70_arcade_task(arg0, func_09A6E348_arcade_task(arg0, D_089B7F46));
    }
    func_09C2B278(D_09CFBC28);
}
