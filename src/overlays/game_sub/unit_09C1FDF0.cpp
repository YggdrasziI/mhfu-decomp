/* unit_09C1FDF0: 0x09C1FDF0-0x09C20888, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1FDF0_game_sub, and its jump
 * tables at 0x09CF9400 and 0x09CF9418 (6 words each).
 */
#include "unk_village.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

/* func_09C1FDF0_game_sub, overlay game_sub.ovl (ULES01213): step machine on
 * the byte at +0x151 (menu input through func_0881C2E4/func_0881C398).
 * C++ for the member-by-member copy of the 0x70-byte records from
 * D_089CC438 + 0x69BEC (the member grouping sets the load/store order).
 * Speed setting. The 64-bit test is lo + ((u64)hi << 32).
 */

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned long long u64;
typedef float f32;

typedef struct { s8 a, b; } P2;
typedef struct { u8 a, b, c; } U3;
typedef struct { s16 a, b; } H2;
typedef struct { f32 a, b; } F2;

typedef struct Rec {
    s8 b00;
    u8 b01;
    s8 b02;
    s8 b03;
    s16 h04;
    s8 b06;
    U3 t07;
    U3 t0A;
    s8 b0D;
    s8 b0E;
    u8 b0F;
    u16 h10;
    H2 h12;
    u8 b16;
    f32 f18;
    f32 f1C;
    u16 h20;
    u16 h22;
    u8 b24;
    u8 b25;
    u16 h26;
    u8 b28;
    s8 b29;
    s16 h2A;
    u8 b2C;
    s32 w30;
    F2 f34;
    F2 f3C;
    U3 t44;
    U3 t47;
    u8 b4A;
    u8 b4B;
    u8 b4C;
    u8 b4D;
    P2 a4E[9];
    P2 a60[8];
} Rec;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09CFB898 *D_09CFB898_game_sub;
extern u8 D_09CF93F0_game_sub[];
extern u8 D_09CF93F8_game_sub[];
extern u16 D_09B05D68_lobby_task[];
extern u16 func_0884FB6C(Unk089CC438 *);
extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern s32 func_0881C398(Unk089CBBEC *, u8 *, u16, u8);
extern void func_09A7BA50(Unk09B22D70 *, s32);
extern u8 func_09C27528_game_sub(Unk09CFBBC8 *);
extern s32 func_09C1F368_game_sub(Unk09CFB898 *);
extern s32 func_09C20888_game_sub(Unk09CFBBC8 *);
extern void func_09C235F0_game_sub(Unk09CFBBC8 *);

s32 func_09C1FDF0_game_sub(Unk09CFBBC8 *arg0) {
    Unk09CFBBC8 *obj = arg0;
    s32 ret;
    u16 btn;
    u8 n;
    u8 c;
    u8 t;
    u32 i;
    Unk089CC438_696FC *r;
    s32 k;

    ret = 2;
    btn = func_0884FB6C(D_089CC438);
    switch (arg0->unk151) {
    case 0:
        arg0->unk151 = 1;
        arg0->unk153 = 0;
        arg0->unk16E = -1;
        *(s8 *)&obj->unk156 = -1;
        arg0->unk306 = 0;
        for (i = 0; i < 3; i++) {
            *(Rec *)&arg0->unk0[i] = *(Rec *)&D_089CC438->unk4A0.unk6974C[i].unk0;
            arg0->unk1E4[i] = arg0->unk1E0[i] = D_089CC438->unk4A0.unk69CFD[i];
        }
        for (; i < 13; i++) {
            arg0->unk1E4[i] = 0;
        }
        arg0->unk1E3 = D_089CC438->unk4A0.unk69CFC;
        D_089CBBEC->unk1190 = 1;
        break;
    case 1:
        if (func_0881C2E4(D_089CBBEC, &arg0->unk153, btn, 6) == 0) {
            if (btn & 0x4000) {
                if (func_09C27528_game_sub(obj) != 0) {
                    arg0->unk152 = 0;
                    arg0->unk154 = 0;
                    arg0->unk158 = 0;
                    arg0->unk160 = 0;
                    arg0->unk162[0] = 1;
                    arg0->unk162[1] = 1;
                    arg0->unk162[2] = 1;
                    switch (arg0->unk153) {
                    case 2:
                        arg0->unk161 = 2;
                        arg0->unk15C = &D_09B05D68_lobby_task[12];
                        arg0->unk151 = 2;
                        func_09A7BA50(D_09B22D70_lobby_task, 0);
                        break;
                    case 3:
                        arg0->unk151 = 2;
                        if (D_089CC438->unk6ADF8 & 0x2000000) {
                            arg0->unk161 = 3;
                        } else {
                            arg0->unk161 = 2;
                        }
                        arg0->unk15C = &D_09B05D68_lobby_task[16];
                        arg0->unk156 = 7;
                        arg0->unk162[D_089CC438->unk4A0.unk69CFC] = 0;
                        func_09A7BA50(D_09B22D70_lobby_task, 0);
                        break;
                    case 0:
                        arg0->unk151 = 3;
                        arg0->unk156 = 0x23;
                        arg0->unk157 = 0xD;
                        func_09A7BA50(D_09B22D70_lobby_task, 0);
                        break;
                    case 1:
                        arg0->unk161 = 2;
                        arg0->unk15C = &D_09B05D68_lobby_task[8];
                        arg0->unk151 = 2;
                        func_09A7BA50(D_09B22D70_lobby_task, 0);
                        break;
                    case 4:
                        arg0->unk161 = 2;
                        arg0->unk15C = &D_09B05D68_lobby_task[20];
                        arg0->unk151 = 2;
                        func_09A7BA50(D_09B22D70_lobby_task, 0);
                        if ((u8)func_09C1F368_game_sub(D_09CFB898_game_sub) == 0) {
                            arg0->unk162[0] = 0;
                        }
                        break;
                    case 5:
                        if (func_09C27528_game_sub(obj) == 2) {
                            arg0->unk151 = 3;
                            arg0->unk156 = 0x20;
                            arg0->unk157 |= 0xD;
                            func_09A7BA50(D_09B22D70_lobby_task, 0);
                        } else {
                            func_09A7BA50(D_09B22D70_lobby_task, 7);
                        }
                        break;
                    }
                } else {
                    func_09A7BA50(D_09B22D70_lobby_task, 7);
                }
                break;
            }
            if (btn & 0x2000) {
                func_09A7BA50(D_09B22D70_lobby_task, 3);
                arg0->unk151 = 5;
                break;
            }
        }
        arg0->unk156 = arg0->unk153;
        c = func_09C27528_game_sub(obj);
        if (arg0->unk153 == 5) {
            if (c == 0) {
                arg0->unk156 = 0x13;
            } else if (c == 1) {
                arg0->unk156 = 0x14;
            }
        } else if (c == 0) {
            arg0->unk156 = 0x21;
        }
        break;
    case 2:
        if (func_0881C2E4(D_089CBBEC, &arg0->unk160, btn, arg0->unk161) == 0) {
            if (btn & 0x4000) {
                if (arg0->unk162[arg0->unk160] == 0) {
                    func_09A7BA50(D_09B22D70_lobby_task, 7);
                    break;
                }
                arg0->unk154 = 0;
                arg0->unk155 = 0;
                arg0->unk158 = 0;
                arg0->unk165 = 0;
                arg0->unk157 = 0xD;
                switch (arg0->unk153) {
                case 1:
                    arg0->unk151 = 3;
                    if (arg0->unk160 == 0) {
                        arg0->unk156 = 0x24;
                    } else {
                        arg0->unk156 = 0x25;
                    }
                    break;
                case 3:
                    D_089CC438->unk4A0.unk69CFC = arg0->unk160;
                    arg0->unk151 = 5;
                    break;
                case 2:
                    if (arg0->unk160 == 0) {
                        arg0->unk156 = 6;
                    } else {
                        arg0->unk16E = -1;
                        arg0->unk16F = -1;
                        arg0->unk156 = 0xE;
                    }
                    arg0->unk165 = 0;
                    arg0->unk151 = 4;
                    break;
                case 4:
                    arg0->unk151 = 3;
                    if (arg0->unk160 == 1) {
                        arg0->unk156 = 0x27;
                    } else {
                        arg0->unk156 = 0x26;
                    }
                    break;
                }
                func_09A7BA50(D_09B22D70_lobby_task, 0);
                break;
            }
            if (btn & 0x2000) {
                arg0->unk151 = 1;
                arg0->unk157 = 0;
                func_09A7BA50(D_09B22D70_lobby_task, 3);
                break;
            }
        }
        switch (arg0->unk153) {
        case 4:
            arg0->unk156 = arg0->unk160 + 0x10;
            if (arg0->unk160 == 0 && arg0->unk162[0] == 0) {
                arg0->unk156 = 0x12;
            }
            break;
        case 2:
            arg0->unk156 = arg0->unk160 + 0xC;
            break;
        case 1:
            arg0->unk156 = arg0->unk160 + 9;
            break;
        }
        break;
    case 3:
        t = D_09CF93F0_game_sub[arg0->unk158];
        n = 3;
        if (arg0->unk153 == 0) {
            n = 1;
        }
        if (func_0881C2E4(D_089CBBEC, &arg0->unk154, btn, t) != 0) {
            break;
        }
        if (func_0881C398(D_089CBBEC, (u8 *)&arg0->unk158, btn, n) != 0) {
            arg0->unk154 = 0;
            break;
        }
        if (btn & 0x4000) {
            r = (Unk089CC438_696FC *)&D_089CC438->unk4A0.unk6974C[arg0->unk154 + D_09CF93F8_game_sub[arg0->unk158]];
            arg0->unk1F4 = r;
            if (*(s8 *)r != 0) {
            if (arg0->unk153 != 1 || arg0->unk160 == 0
                || r->unk34.unk0[0] + ((u64) r->unk34.unk0[1] << 32) != 0) {
                arg0->unk155 = 0;
                arg0->unk151 = 4;
                arg0->unk152 = 0;
                func_09A7BA50(D_09B22D70_lobby_task, 0);
                if (arg0->unk153 == 1) {
                    arg0->unk157 |= 0x20;
                    *(s8 *)&obj->unk156 = -1;
                }
            } else {
                func_09A7BA50(D_09B22D70_lobby_task, 7);
            }
            if (arg0->unk153 == 5) {
                arg0->unk157 = 1;
                *(s8 *)&obj->unk156 = -1;
                arg0->unk1F9 = 0;
                arg0->unk1FA = 0x14;
                arg0->unk166 = 1;
                D_089CC438->unk6AF0C = 0;
            }
            } else {
                func_09A7BA50(D_09B22D70_lobby_task, 7);
            }
            break;
        }
        if (btn & 0x2000) {
            arg0->unk157 = 0;
            switch (arg0->unk153) {
            case 0:
            case 5:
                arg0->unk151 = 1;
                arg0->unk156 = arg0->unk153;
                break;
            case 1:
                arg0->unk151 = 2;
                arg0->unk156 = arg0->unk160 + 9;
                break;
            case 4:
                arg0->unk151 = 2;
                arg0->unk156 = arg0->unk160 + 0x10;
                break;
            }
            func_09A7BA50(D_09B22D70_lobby_task, 3);
        }
        break;
    case 4:
        k = func_09C20888_game_sub(obj);
        if (k == 3) {
            func_09A7BA50(D_09B22D70_lobby_task, 3);
        } else if (k == 0) {
            func_09A7BA50(D_09B22D70_lobby_task, 0);
        }
        break;
    case 5:
        ret = 0;
        break;
    }
    if (arg0->unk151 != 5) {
        func_09C235F0_game_sub(obj);
    }
    return ret;
}

}
