/* unit_09A6FDB8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6FDB8_lobby_task.
 * Owns the pointer to member at 0x09B03640 ({0, -1, func_09A6F7E8_lobby_task}).
 * Owns the pointer to member at 0x09B03650 ({0, -1, func_09A71338_lobby_task}).
 * Owns the pointer to member at 0x09B03660 ({0, -1, func_09A6FB20_lobby_task}).
 */
#include "unk_village.h"
#include "unk_task.h"
#include "unk_parts.h"
#include "unk_sound.h"
#include "unk_lobby.h"
#include "unk_net.h"
#include "unk_ui.h"
#include "unk_game.h"

/* Moves to another network hall: leaves the current one, searches, hall list with its cursor
 * (D_089CC438 + 0x6AF0A), connection, error box, yes/no box. */

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

struct C {
    void func_09A6F7E8_lobby_task();
    void func_09A6FB20_lobby_task();
    void func_09A71338_lobby_task();
};
typedef void (C::*PMF)();

extern "C" {
extern s32 D_08A62C6C;
extern s32 D_08A62C74;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC01C *D_089CC01C;
extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A0B544 *D_09A0B544;
extern char *D_09A0FDC4;
extern Unk09A1FDDC *D_09A1FDDC;
extern Unk09CFBC28 *D_09CFBC28;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B052F0_lobby_task;
extern u16 D_09B052F2_lobby_task;
extern u16 D_09B052F4_lobby_task;
extern u16 D_09B052FA_lobby_task;

extern s32 sceWlanGetSwitchState(void);
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_088988EC(Unk09A0B544 *);
extern void func_08898948(Unk09A0B544 *);
extern void func_08899874(Unk09A0B544 *, s32);
extern void func_0889990C(Unk09A0B544 *, s8);
extern void func_08899938(Unk09A0B544 *);
extern void func_08899B94(Unk09A0B544 *);
extern void func_088ADD80(Unk09A1FDDC *);
extern s32 func_088ADDF4(Unk09A1FDDC *);
extern void func_088ADE7C(Unk09A1FDDC *);
extern s32 func_088ADEAC(Unk09A1FDDC *);
extern void func_09A6C180_lobby_task(char *);
extern void func_09A78F30_lobby_task(char *, s8);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern void func_09C2B278(Unk09CFBC28 *);
extern void func_09C2B730(Unk09CFBC28 *, u8, char *, u8);
extern void func_09C2B998(Unk09CFBC28 *);
extern void func_09C2B9A0(Unk09CFBC28 *, u8);
extern void func_09C2B9A8(Unk09CFBC28 *, u8);
}

#define STATE(p) (*(s32 *)((p) + 0x1C))

static inline s32 busy(void) {
    s32 s = D_089CC01C->unk1C;

    if (s == 0 || s == 3) {
        return 0;
    }
    return 1;
}

static inline s32 net_flag(Unk09A0B544 *p, s32 mask) {
    return (p->unk12C0 & mask) != 0;
}

static inline void play_se(s32 id) {
    func_08883988(D_08A62D8C, 0, id, 0, 0, 0, 0, 0, 0);
}

extern "C" void func_09A6FDB8_lobby_task(char *arg0) {
    s32 num;
    s32 pos;
    s32 half;
    s8 *cur;

    if (D_09A1FDDC->unkD != 0 || sceWlanGetSwitchState() != 1) {
        D_09A0B544->unk1AFC = 1;
    }
    if (!net_flag(D_09A0B544, 2) && STATE(arg0) != 0 && STATE(arg0) != 1 && STATE(arg0) != 2 && STATE(arg0) != 10 && STATE(arg0) != 11 && STATE(arg0) != 12) {
        s32 on = sceWlanGetSwitchState() == 1;

        *(u8 *)(arg0 + 0x3A) = on;
        if (on == 0 || D_09A0B544->unk1AFC != 0) {
            char *text;

            if (*(u8 *)(arg0 + 0x3A) == 0) {
                text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B052F0_lobby_task);
            } else {
                text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B052F2_lobby_task);
            }
            func_09C2B730(D_09CFBC28, 0x82, text, 0x12);
            func_09C2B9A8(D_09CFBC28, 0);
            func_09C2B278(D_09CFBC28);
            *(u8 *)(D_09A0FDC4 + 0x75) = 0;
            {
                PMF pm = &C::func_09A6F7E8_lobby_task;

                if (pm) {
                    *(PMF *)(arg0 + 0x2C) = pm;
                }
            }
            STATE(arg0) = 0;
            return;
        }
    }
    switch (STATE(arg0)) {
    case 0:
        func_08899B94(D_09A0B544);
        STATE(arg0) = STATE(arg0) + 1;
        break;
    case 1:
        if (!net_flag(D_09A0B544, ~0)) {
            func_08899938(D_09A0B544);
            STATE(arg0) = STATE(arg0) + 1;
        }
        break;
    case 2:
        if (!net_flag(D_09A0B544, ~0)) {
            func_08898948(D_09A0B544);
            func_088ADE7C(D_09A1FDDC);
            STATE(arg0) = STATE(arg0) + 1;
        }
        break;
    case 3:
        if (func_088ADEAC(D_09A1FDDC) != 0) {
            STATE(arg0) = 10;
        }
        break;
    case 10:
        STATE(arg0) = STATE(arg0) + 1;
    case 11:
        func_088ADD80(D_09A1FDDC);
        STATE(arg0) = STATE(arg0) + 1;
    case 12:
        if (func_088ADDF4(D_09A1FDDC) != 0) {
            func_088988EC(D_09A0B544);
            func_08899874(D_09A0B544, 0);
            STATE(arg0) = STATE(arg0) + 1;
        }
        break;
    case 13:
        if (net_flag(D_09A0B544, 1)) {
            break;
        }
        func_0889990C(D_09A0B544, D_089CC438->unk6AF0A);
        D_089CBBEC->unk536 = D_089CC438->unk6AF0A;
        STATE(arg0) = STATE(arg0) + 1;
        break;
    case 14:
        if (net_flag(D_09A0B544, 2)) {
            break;
        }
        if (D_09A0B544->unk1AF8 == 0x8052) {
            STATE(arg0) = 0x14;
            func_09C2B730(D_09CFBC28, 0x82, func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B052F4_lobby_task), 0x12);
            func_09C2B9A8(D_09CFBC28, 0);
            func_08898948(D_09A0B544);
            func_088ADE7C(D_09A1FDDC);
        } else {
            func_0884D790(D_089CC01C, 0x10, 1);
            STATE(arg0) = STATE(arg0) + 1;
        }
        break;
    case 15:
        if (busy() == 0) {
            *(u8 *)(D_09A0FDC4 + 0x75) = 0;
            {
                PMF pm = &C::func_09A71338_lobby_task;

                if (pm) {
                    *(PMF *)(arg0 + 0x2C) = pm;
                }
            }
            STATE(arg0) = 0;
        }
        break;
    case 0x14:
        if (func_088ADEAC(D_09A1FDDC) != 0) {
            func_09C2B9A8(D_09CFBC28, 1);
            if (D_08A62C6C & 0x4000) {
                func_09C2B998(D_09CFBC28);
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 6);
                STATE(arg0) = STATE(arg0) + 1;
            }
        }
        break;
    case 0x15:
        func_09C2B730(D_09CFBC28, 3, func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B052FA_lobby_task), 0x12);
        func_09C2B9A0(D_09CFBC28, 0);
        *(u8 *)(arg0 + 0x76) = 1;
        STATE(arg0) = STATE(arg0) + 1;
    case 0x16:
        if (*(u8 *)(arg0 + 0x76) == 0 && (D_08A62C6C & 0x80)) {
            *(u8 *)(arg0 + 0x76) = 1;
            func_09C2B9A0(D_09CFBC28, 0);
            play_se(0x17);
        } else if (*(u8 *)(arg0 + 0x76) != 0 && (D_08A62C6C & 0x20)) {
            *(u8 *)(arg0 + 0x76) = 0;
            func_09C2B9A0(D_09CFBC28, 1);
            play_se(0x17);
        } else if (D_08A62C6C & 0x4000) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 6);
            if (*(u8 *)(arg0 + 0x76) != 0) {
                STATE(arg0) = STATE(arg0) + 1;
            } else {
                *(u8 *)(D_09A0FDC4 + 0x75) = 0;
                {
                    PMF pm = &C::func_09A6FB20_lobby_task;

                    if (pm) {
                        *(PMF *)(arg0 + 0x2C) = pm;
                    }
                }
                STATE(arg0) = 0;
            }
            func_09C2B998(D_09CFBC28);
        }
        break;
    case 0x17:
        if (D_08A62C74 & 0x10) {
            cur = (s8 *)((char *)D_089CC438 + 0x6AF0A);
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
            cur = (s8 *)((char *)D_089CC438 + 0x6AF0A);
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
            cur = (s8 *)((char *)D_089CC438 + 0x6AF0A);
            half = num / 2;
            if (*cur < half) {
                *cur += (s8)half;
            } else {
                *cur -= (s8)half;
            }
            play_se(0x17);
        } else if (D_08A62C6C & 0x4000) {
            STATE(arg0) = 10;
            play_se(0x13);
        } else if (D_08A62C6C & 0x2000) {
            STATE(arg0) = 0x15;
            play_se(0x14);
        }
        func_09A78F30_lobby_task(D_09A0FDC4, D_089CC438->unk6AF0A);
        break;
    }
    func_09A6C180_lobby_task(arg0);
}
