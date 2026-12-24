/* unit_09C1FDF0: 0x09C1FDF0-0x09C20888, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1FDF0_game_sub, and its jump
 * tables at 0x09CF9400 and 0x09CF9418 (6 words each).
 */
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

/* func_09C1FDF0_game_sub, overlay game_sub.ovl (ULES01213): step machine on
 * the byte at +0x151 (menu input through func_0881C2E4/func_0881C398).
 * C++ for the member-by-member copy of the 0x70-byte records from
 * D_089CC438 + 0x69BEC (the member grouping sets the load/store order).
 * Speed setting. The 64-bit test is lo + ((u64)hi << 32).
 */
#pragma optimize_for_size off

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
extern Unk09B22D70 *D_09B22D70;
extern s32 D_09CFB898_game_sub;
extern u8 D_09CF93F0_game_sub[];
extern u8 D_09CF93F8_game_sub[];
extern u8 D_09B05D78;
extern u8 D_09B05D80;
extern u8 D_09B05D88;
extern u8 D_09B05D90;
extern u16 func_0884FB6C(Unk089CC438 *);
extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern s32 func_0881C398(Unk089CBBEC *, u8 *, u16, s32);
extern void func_09A7BA50(Unk09B22D70 *, s32);
extern u8 func_09C27528_game_sub(char *);
extern s32 func_09C1F368_game_sub(s32);
extern s32 func_09C20888_game_sub(char *);
extern void func_09C235F0_game_sub(char *);

s32 func_09C1FDF0_game_sub(char *arg0) {
    s32 ret;
    u16 btn;
    s32 n;
    u8 c;
    u8 t;
    u32 i;
    char *r;
    s32 k;

    ret = 2;
    btn = func_0884FB6C(D_089CC438);
    switch (*(u8 *)(arg0 + 0x151)) {
    case 0:
        *(u8 *)(arg0 + 0x151) = 1;
        *(u8 *)(arg0 + 0x153) = 0;
        *(s8 *)(arg0 + 0x16E) = -1;
        *(s8 *)(arg0 + 0x156) = -1;
        *(u8 *)(arg0 + 0x306) = 0;
        for (i = 0; i < 3; i++) {
            *(Rec *)(arg0 + i * 0x70) = *(Rec *)((char *)D_089CC438 + i * 0x70 + 0x69BEC);
            *(u8 *)(arg0 + i + 0x1E4) = *(u8 *)(arg0 + i + 0x1E0) = D_089CC438->unk4A0.unk69CFD[i];
        }
        for (; i < 13; i++) {
            *(u8 *)(arg0 + i + 0x1E4) = 0;
        }
        *(u8 *)(arg0 + 0x1E3) = D_089CC438->unk4A0.unk69CFC;
        D_089CBBEC->unk1190 = 1;
        break;
    case 1:
        if (func_0881C2E4(D_089CBBEC, (u8 *)(arg0 + 0x153), btn, 6) == 0) {
            if (btn & 0x4000) {
                if (func_09C27528_game_sub(arg0) != 0) {
                    *(u8 *)(arg0 + 0x152) = 0;
                    *(u8 *)(arg0 + 0x154) = 0;
                    *(u8 *)(arg0 + 0x158) = 0;
                    *(u8 *)(arg0 + 0x160) = 0;
                    *(u8 *)(arg0 + 0x162) = 1;
                    *(u8 *)(arg0 + 0x163) = 1;
                    *(u8 *)(arg0 + 0x164) = 1;
                    switch (*(u8 *)(arg0 + 0x153)) {
                    case 2:
                        *(u8 *)(arg0 + 0x161) = 2;
                        *(u8 **)(arg0 + 0x15C) = &D_09B05D80;
                        *(u8 *)(arg0 + 0x151) = 2;
                        func_09A7BA50(D_09B22D70, 0);
                        break;
                    case 3:
                        *(u8 *)(arg0 + 0x151) = 2;
                        if (D_089CC438->unk6ADF8 & 0x2000000) {
                            *(u8 *)(arg0 + 0x161) = 3;
                        } else {
                            *(u8 *)(arg0 + 0x161) = 2;
                        }
                        *(u8 **)(arg0 + 0x15C) = &D_09B05D88;
                        *(u8 *)(arg0 + 0x156) = 7;
                        *(u8 *)((char *)D_089CC438->unk4A0.unk69CFC + (s32)arg0 + 0x162) = 0;
                        func_09A7BA50(D_09B22D70, 0);
                        break;
                    case 0:
                        *(u8 *)(arg0 + 0x151) = 3;
                        *(u8 *)(arg0 + 0x156) = 0x23;
                        *(u8 *)(arg0 + 0x157) = 0xD;
                        func_09A7BA50(D_09B22D70, 0);
                        break;
                    case 1:
                        *(u8 *)(arg0 + 0x161) = 2;
                        *(u8 **)(arg0 + 0x15C) = &D_09B05D78;
                        *(u8 *)(arg0 + 0x151) = 2;
                        func_09A7BA50(D_09B22D70, 0);
                        break;
                    case 4:
                        *(u8 *)(arg0 + 0x161) = 2;
                        *(u8 **)(arg0 + 0x15C) = &D_09B05D90;
                        *(u8 *)(arg0 + 0x151) = 2;
                        func_09A7BA50(D_09B22D70, 0);
                        if ((u8)func_09C1F368_game_sub(D_09CFB898_game_sub) == 0) {
                            *(u8 *)(arg0 + 0x162) = 0;
                        }
                        break;
                    case 5:
                        if (func_09C27528_game_sub(arg0) == 2) {
                            *(u8 *)(arg0 + 0x151) = 3;
                            *(u8 *)(arg0 + 0x156) = 0x20;
                            *(s8 *)(arg0 + 0x157) |= 0xD;
                            func_09A7BA50(D_09B22D70, 0);
                        } else {
                            func_09A7BA50(D_09B22D70, 7);
                        }
                        break;
                    }
                } else {
                    func_09A7BA50(D_09B22D70, 7);
                }
                break;
            }
            if (btn & 0x2000) {
                func_09A7BA50(D_09B22D70, 3);
                *(u8 *)(arg0 + 0x151) = 5;
                break;
            }
        }
        *(u8 *)(arg0 + 0x156) = *(u8 *)(arg0 + 0x153);
        c = func_09C27528_game_sub(arg0);
        if (*(u8 *)(arg0 + 0x153) == 5) {
            if (c == 0) {
                *(u8 *)(arg0 + 0x156) = 0x13;
            } else if (c == 1) {
                *(u8 *)(arg0 + 0x156) = 0x14;
            }
        } else if (c == 0) {
            *(u8 *)(arg0 + 0x156) = 0x21;
        }
        break;
    case 2:
        if (func_0881C2E4(D_089CBBEC, (u8 *)(arg0 + 0x160), btn, *(u8 *)(arg0 + 0x161)) == 0) {
            if (btn & 0x4000) {
                if (*(u8 *)((char *)*(u8 *)(arg0 + 0x160) + (s32)arg0 + 0x162) == 0) {
                    func_09A7BA50(D_09B22D70, 7);
                    break;
                }
                *(u8 *)(arg0 + 0x154) = 0;
                *(u8 *)(arg0 + 0x155) = 0;
                *(u8 *)(arg0 + 0x158) = 0;
                *(u8 *)(arg0 + 0x165) = 0;
                *(u8 *)(arg0 + 0x157) = 0xD;
                switch (*(u8 *)(arg0 + 0x153)) {
                case 1:
                    *(u8 *)(arg0 + 0x151) = 3;
                    if (*(u8 *)(arg0 + 0x160) == 0) {
                        *(u8 *)(arg0 + 0x156) = 0x24;
                    } else {
                        *(u8 *)(arg0 + 0x156) = 0x25;
                    }
                    break;
                case 3:
                    D_089CC438->unk4A0.unk69CFC = *(u8 *)(arg0 + 0x160);
                    *(u8 *)(arg0 + 0x151) = 5;
                    break;
                case 2:
                    if (*(u8 *)(arg0 + 0x160) == 0) {
                        *(u8 *)(arg0 + 0x156) = 6;
                    } else {
                        *(s8 *)(arg0 + 0x16E) = -1;
                        *(s8 *)(arg0 + 0x16F) = -1;
                        *(u8 *)(arg0 + 0x156) = 0xE;
                    }
                    *(u8 *)(arg0 + 0x165) = 0;
                    *(u8 *)(arg0 + 0x151) = 4;
                    break;
                case 4:
                    *(u8 *)(arg0 + 0x151) = 3;
                    if (*(u8 *)(arg0 + 0x160) == 1) {
                        *(u8 *)(arg0 + 0x156) = 0x27;
                    } else {
                        *(u8 *)(arg0 + 0x156) = 0x26;
                    }
                    break;
                }
                func_09A7BA50(D_09B22D70, 0);
                break;
            }
            if (btn & 0x2000) {
                *(u8 *)(arg0 + 0x151) = 1;
                *(u8 *)(arg0 + 0x157) = 0;
                func_09A7BA50(D_09B22D70, 3);
                break;
            }
        }
        switch (*(u8 *)(arg0 + 0x153)) {
        case 4:
            *(u8 *)(arg0 + 0x156) = *(u8 *)(arg0 + 0x160) + 0x10;
            if (*(u8 *)(arg0 + 0x160) == 0 && *(u8 *)(arg0 + 0x162) == 0) {
                *(u8 *)(arg0 + 0x156) = 0x12;
            }
            break;
        case 2:
            *(u8 *)(arg0 + 0x156) = *(u8 *)(arg0 + 0x160) + 0xC;
            break;
        case 1:
            *(u8 *)(arg0 + 0x156) = *(u8 *)(arg0 + 0x160) + 9;
            break;
        }
        break;
    case 3:
        t = D_09CF93F0_game_sub[*(s8 *)(arg0 + 0x158)];
        n = 3;
        if (*(u8 *)(arg0 + 0x153) == 0) {
            n = 1;
        }
        if (func_0881C2E4(D_089CBBEC, (u8 *)(arg0 + 0x154), btn, t) != 0) {
            break;
        }
        if (func_0881C398(D_089CBBEC, (u8 *)(arg0 + 0x158), btn, n) != 0) {
            *(u8 *)(arg0 + 0x154) = 0;
            break;
        }
        if (btn & 0x4000) {
            r = (char *)&D_089CC438->unk4A0.unk6974C[*(u8 *)(arg0 + 0x154) + D_09CF93F8_game_sub[*(s8 *)(arg0 + 0x158)]];
            *(char **)(arg0 + 0x1F4) = r;
            if (*(s8 *)r != 0) {
            if (*(u8 *)(arg0 + 0x153) != 1 || *(u8 *)(arg0 + 0x160) == 0
                || *(u32 *)(r + 0x34) + ((u64)*(u32 *)(r + 0x38) << 32) != 0) {
                *(u8 *)(arg0 + 0x155) = 0;
                *(u8 *)(arg0 + 0x151) = 4;
                *(u8 *)(arg0 + 0x152) = 0;
                func_09A7BA50(D_09B22D70, 0);
                if (*(u8 *)(arg0 + 0x153) == 1) {
                    *(s8 *)(arg0 + 0x157) |= 0x20;
                    *(s8 *)(arg0 + 0x156) = -1;
                }
            } else {
                func_09A7BA50(D_09B22D70, 7);
            }
            if (*(u8 *)(arg0 + 0x153) == 5) {
                *(u8 *)(arg0 + 0x157) = 1;
                *(s8 *)(arg0 + 0x156) = -1;
                *(u8 *)(arg0 + 0x1F9) = 0;
                *(u8 *)(arg0 + 0x1FA) = 0x14;
                *(u8 *)(arg0 + 0x166) = 1;
                D_089CC438->unk6AF0C = 0;
            }
            } else {
                func_09A7BA50(D_09B22D70, 7);
            }
            break;
        }
        if (btn & 0x2000) {
            *(u8 *)(arg0 + 0x157) = 0;
            switch (*(u8 *)(arg0 + 0x153)) {
            case 0:
            case 5:
                *(u8 *)(arg0 + 0x151) = 1;
                *(u8 *)(arg0 + 0x156) = *(u8 *)(arg0 + 0x153);
                break;
            case 1:
                *(u8 *)(arg0 + 0x151) = 2;
                *(u8 *)(arg0 + 0x156) = *(u8 *)(arg0 + 0x160) + 9;
                break;
            case 4:
                *(u8 *)(arg0 + 0x151) = 2;
                *(u8 *)(arg0 + 0x156) = *(u8 *)(arg0 + 0x160) + 0x10;
                break;
            }
            func_09A7BA50(D_09B22D70, 3);
        }
        break;
    case 4:
        k = func_09C20888_game_sub(arg0);
        if (k == 3) {
            func_09A7BA50(D_09B22D70, 3);
        } else if (k == 0) {
            func_09A7BA50(D_09B22D70, 0);
        }
        break;
    case 5:
        ret = 0;
        break;
    }
    if (*(u8 *)(arg0 + 0x151) != 5) {
        func_09C235F0_game_sub(arg0);
    }
    return ret;
}

}
