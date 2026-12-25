/* unit_09AA09D0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA09D0_lobby_task.
 */
#include "unk_shop.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09B23690 *D_09B23690_lobby_task;

extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern s32 func_0881C45C(Unk089CBBEC *, u8 *, u16, u8);
extern u16 func_0884FB6C(Unk089CC438 *);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern void func_09A7D3C0_lobby_task(Unk09B23690 *);
extern s16 func_09A80160_lobby_task(Unk09B23698 *);
extern void func_09A85510_lobby_task(Unk09B23698 *);
extern void func_09A85AE8_lobby_task(Unk09B23698 *, s32);
extern s32 func_09A85AF8_lobby_task(Unk09B23698 *);
extern s32 func_09A85B68_lobby_task(Unk09B23698 *);
extern void func_09AA0FA0_lobby_task(Unk09B23698 *);

/* Input of the list: 0 accepted, 1 refused, 2 nothing, 3 cancelled. */
s32 func_09AA09D0_lobby_task(Unk09B23698 *arg0) {
    Unk09B23698_6C *e = &arg0->unk10[arg0->unk40];
    u16 pad = func_0884FB6C(D_089CC438);
    s16 n = func_09A80160_lobby_task(arg0);
    s32 old = arg0->unk40;
    u8 tens;
    u8 ones;

    func_09A85510_lobby_task(arg0);
    if ((u8)func_09A85AF8_lobby_task(arg0) == 1 && D_089CC438->unk6ADDE == 0) {
        return 2;
    }
    if (pad & 0x2000) {
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        if (arg0->unk22 == 0) {
            return 3;
        }
        arg0->unk22--;
        func_09AA0FA0_lobby_task(arg0);
    } else if (pad & 0x4000) {
        if (e->unk8 == 0) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
            return 0;
        }
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
        return 1;
    } else if ((pad & 0x10) || (pad & 0x40)) {
        if (arg0->unk22 == 0) {
            if (arg0->unk29 == 4) {
                tens = arg0->unk3C / 10;
                func_0881C2E4(D_089CBBEC, &tens, pad, 10);
                arg0->unk3C = arg0->unk3C % 10 + tens * 10;
            } else {
                func_0881C2E4(D_089CBBEC, (u8 *)&arg0->unk3C, pad, n);
            }
        }
    } else if ((pad & 0x80) || (pad & 0x20)) {
        if (arg0->unk22 == 0) {
            if (arg0->unk29 == 4) {
                ones = arg0->unk3C % 10;
                func_0881C45C(D_089CBBEC, &ones, pad, 10);
                arg0->unk3C = ones + arg0->unk3C / 10 * 10;
            } else {
                s32 last;

                func_0881C45C(D_089CBBEC, (u8 *)&arg0->unk32, pad, arg0->unk34);
                last = func_09A80160_lobby_task(arg0) - 1;
                if (arg0->unk3C > last) {
                    arg0->unk3C = last;
                }
            }
        } else {
            func_0881C45C(D_089CBBEC, (u8 *)&arg0->unk36, pad, arg0->unk38);
        }
    } else if (pad & 0x8000) {
        if (e->unk8 != 2) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 14);
            if (arg0->unk24 == 0) {
                arg0->unk22++;
                if (arg0->unk22 > 2) {
                    arg0->unk22 = 0;
                }
                func_09AA0FA0_lobby_task(arg0);
            } else {
                arg0->unk22 ^= 1;
                func_09AA0FA0_lobby_task(arg0);
            }
        }
    } else if (pad & 0x200) {
        if (arg0->unk29 == 4 && arg0->unk34 > 1 && arg0->unk22 == 0) {
            arg0->unk3A = (arg0->unk3A + 1) % arg0->unk34;
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
        }
    } else if (pad & 0x100) {
        if (arg0->unk29 == 4 && arg0->unk34 > 1 && arg0->unk22 == 0) {
            arg0->unk3A = (arg0->unk3A + arg0->unk34 - 1) % arg0->unk34;
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
        }
    } else if ((pad & 1) || D_089CC438->unk6ADDE != 0) {
        if (arg0->unk29 == 1 && e->unk8 != 2 && !(arg0->unk4C & 0x10) && (u8)func_09A85B68_lobby_task(arg0) == 1) {
            if (D_089CC438->unk6ADDE == 0) {
                if (arg0->unk2B == 1 && arg0->unk2C == 0) {
                    func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0x13);
                    arg0->unk2C++;
                } else if (arg0->unk2B == 0) {
                    func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
                    func_09A85AE8_lobby_task(arg0, 1);
                }
            } else if (arg0->unk9E1A == 0) {
                func_09A85AE8_lobby_task(arg0, 1);
                func_09A7D3C0_lobby_task(D_09B23690_lobby_task);
                arg0->unk9E1A = 1;
                arg0->unk2C = 0;
                arg0->unk2C++;
            }
        }
    }
    if (arg0->unk29 == 4) {
        arg0->unk40 = arg0->unk3C + arg0->unk3A * 100;
    } else {
        arg0->unk40 = arg0->unk3C + arg0->unk32 * 8;
    }
    if (old != arg0->unk40) {
        func_09A85AE8_lobby_task(arg0, 1);
        arg0->unk9E1A = 0;
        func_09A7D3C0_lobby_task(D_09B23690_lobby_task);
    }
    return 2;
}
