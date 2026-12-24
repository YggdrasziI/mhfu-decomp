/* unit_09AE2FF0: module lobby_task (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE2FF0_lobby_task.
 *
 * One step of the box sale: picks a slot, asks the quantity, confirms and
 * pays the price of the sold item or equipment.
 */
#include "unk_game.h"
#pragma opt_rebuildconditionals off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Color {
    u8 lo : 4;
    u8 hi : 4;
    u8 r;
    u8 g;
    u8 b;
} Color;

typedef struct Menu {
    char pad0[0x30];
    s32 flags;
    u8 unk34;
    char pad35[2];
    u8 unk37;
    char pad38;
    u8 unk39;
    u8 unk3A;
    char pad3B[5];
    u16 unk40[2];
    u16 unk44;
    char pad46;
    u8 unk47;
    s32 unk48;
    char pad4C[8];
    u8 unk54;
    char pad55[2];
    u8 unk57;
    s16 unk58;
    char pad5A[2];
    s8 unk5C;
    u8 unk5D;
    u8 unk5E;
    u8 unk5F;
    u8 unk60;
    char pad61[4];
    u8 unk65;
    u8 unk66;
    u8 unk67;
    u8 unk68;
    u8 unk69;
    u8 unk6A;
    Color unk6B[5];
    u8 unk7F;
} Menu;

typedef struct S3 {
    s16 x;
    s16 y;
    s16 z;
} S3;

typedef struct Item {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u16 unk4;
    S3 unk6;
} Item;

typedef struct Pair {
    u16 id;
    s16 num;
} Pair;

typedef struct Rec {
    char pad0[0xA8];
    Item equip[0x3E8];
    Pair item[1];
} Rec;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern char *D_089CBBEC;
extern s32 D_08A62D8C;
extern s32 D_08A62C54;
extern u8 D_0899D19B[][24];
extern s32 D_0899D1A8[][6];

extern s32 func_0881C2E4(char *, u8 *, u16, u8);
extern void func_0884FBA4(Unk089CC438 *, u32);
extern s32 func_088507F4(Unk089CC438 *, s32);
extern s32 func_0885DD38(s32, Item *);
extern s32 func_0885E718(s32, Item *);
extern s32 func_08883988(s32, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_09AE6F28_lobby_task(Menu *, u16, u8);
extern u8 func_09AE7E30_lobby_task(Menu *, u16);
extern u8 func_09AE7F08_lobby_task(Menu *, s32);
extern void func_09AE7F70_lobby_task(Menu *, u16, u8);
extern u16 func_09AE8438_lobby_task(Menu *, u16);
extern s32 func_09AE8718_lobby_task(Menu *, u16);
extern s32 func_09AEA948_lobby_task(Menu *, u16, s32);
extern u16 func_09AEC4B0_lobby_task(Menu *, u16, u8);

static inline u8 has_kind(Item *e) {
    if (func_0885E718(D_08A62C54, e) == 0) {
        return 0;
    }
    return 1;
}

u16 func_09AE2FF0_lobby_task(Menu *arg0, u16 arg1) {
    Rec *rec = (Rec *)((char *)D_089CC438 + 0x4A0);
    u8 ok;
    s8 r;

    switch (arg0->unk39) {
    case 0:
        func_0881C2E4(D_089CBBEC, &arg0->unk37, arg1, 2);
        if (arg1 & 0x4000) {
            if (arg0->unk37 == 0) {
                *(u16 *)(D_089CBBEC + 0x5FC) = 0x16;
            } else if (arg0->unk34 != 0) {
                *(s32 *)(D_089CBBEC + 0x5E8) &= ~4;
                func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
                break;
            } else {
                *(u16 *)(D_089CBBEC + 0x5FC) = 0x17;
            }
            arg0->unk5C = -1;
            arg0->unk39++;
            arg0->unk3A = 0;
            arg1 = 0;
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        } else {
            *(s32 *)(D_089CBBEC + 0x5E8) &= ~4;
        }
        break;
    case 1:
        switch (arg0->unk3A) {
        case 0:
            if (arg0->unk5C >= 0) {
                if (arg1 & 0x4000) {
                    arg0->unk5C = -1;
                    arg0->unk5E = 0xFF;
                    arg1 = 0;
                    func_08883988(D_08A62D8C, 0, 9, 0, 0, 0, 0, 0, 0);
                } else {
                    arg0->unk5E++;
                    *(u16 *)(D_089CBBEC + 0x5FC) = arg0->unk5C;
                    return 0;
                }
            }
            arg1 = func_09AEC4B0_lobby_task(arg0, arg1, arg0->unk37);
            if (arg0->unk5F != 0) {
                break;
            }
            arg1 = func_09AE8438_lobby_task(arg0, arg1);
            if (arg1 & 0x2000) {
                *(s32 *)(D_089CBBEC + 0x5E8) &= ~4;
                arg1 = 0;
                arg0->unk39 = 0;
                break;
            }
            if (arg0->unk37 == 0) {
                *(u16 *)(D_089CBBEC + 0x5FC) = 0x16;
            } else {
                *(u16 *)(D_089CBBEC + 0x5FC) = 0x17;
            }
            if (arg1 & 0x4000) {
                if (arg0->unk37 == 0) {
                    ok = func_09AE7E30_lobby_task(arg0, arg0->unk40[0]);
                    if (ok == 1) {
                        if ((u8)func_09AE7F08_lobby_task(arg0, 0) == 0) {
                            *(u16 *)(D_089CBBEC + 0x5FC) = 0x19;
                            arg0->unk3A = 2;
                            arg0->unk47 = 0;
                            arg0->unk48 = D_0899D1A8[rec->item[arg0->unk40[0]].id][0];
                        } else {
                            arg0->unk58 = 1;
                            *(u16 *)(D_089CBBEC + 0x5FC) = 0x18;
                            arg0->unk3A = 1;
                        }
                    }
                } else {
                    r = func_09AE8718_lobby_task(arg0, arg0->unk40[1]);
                    if (r > 0) {
                        Item *e = &rec->equip[arg0->unk40[1]];
                        *(u16 *)(D_089CBBEC + 0x5FC) = 0x19;
                        arg0->unk3A = 2;
                        arg0->unk47 = has_kind(e);
                        arg0->unk48 = func_0885DD38(D_08A62C54, &rec->equip[arg0->unk40[1]]);
                        ok = 1;
                    } else {
                        ok = 0;
                        if (r == 0) {
                            arg0->unk5C = 0x1A;
                        }
                    }
                }
                if (ok == 1) {
                    arg0->unk5D = 0;
                    arg0->unk58 = 1;
                    arg0->unk57 = 0;
                    func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                } else {
                    func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
                }
            }
            break;
        case 1:
            if (arg1 & 0x2000) {
                *(u16 *)(D_089CBBEC + 0x5FC) = 0x16;
                arg0->unk3A = 0;
                arg1 = 0;
                func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
                break;
            }
            *(u16 *)(D_089CBBEC + 0x5FC) = 0x18;
            func_09AE7F70_lobby_task(arg0, arg1, 3);
            if (!(arg1 & 0x4000)) {
                break;
            }
            arg1 = 0;
            arg0->unk48 = arg0->unk58 * D_0899D1A8[rec->item[arg0->unk40[arg0->unk37]].id][0];
            arg0->unk3A++;
            arg0->unk47 = 0;
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        case 2:
            if (arg1 & 0x2000) {
                if (arg0->unk37 == 0 && (u8)func_09AE7F08_lobby_task(arg0, 0) == 1) {
                    *(u16 *)(D_089CBBEC + 0x5FC) = 0x18;
                    arg0->unk3A = 1;
                } else {
                    *(u16 *)(D_089CBBEC + 0x5FC) = arg0->unk37 + 0x16;
                    arg0->unk3A = 0;
                }
                arg1 = 0;
                func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
                break;
            }
            *(u16 *)(D_089CBBEC + 0x5FC) = 0x19;
            func_09AE6F28_lobby_task(arg0, arg1, 0);
            if (arg1 & 0x4000) {
                if (arg0->unk47 != 0) {
                    if (arg0->unk37 == 0 && (u8)func_09AE7F08_lobby_task(arg0, 0) == 1) {
                        *(u16 *)(D_089CBBEC + 0x5FC) = 0x18;
                        arg0->unk3A = 1;
                    } else {
                        *(u16 *)(D_089CBBEC + 0x5FC) = arg0->unk37 + 0x16;
                        arg0->unk3A = 0;
                    }
                    func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
                } else {
                    if (arg0->unk37 == 0) {
                        if (D_0899D19B[rec->item[arg0->unk40[arg0->unk37]].id][0] == 0xFF) {
                            rec->item[arg0->unk40[arg0->unk37]].id = 0;
                            rec->item[arg0->unk40[arg0->unk37]].num = 0;
                        } else {
                            rec->item[arg0->unk40[arg0->unk37]].num -= arg0->unk58;
                            if (rec->item[arg0->unk40[arg0->unk37]].num == 0) {
                                rec->item[arg0->unk40[arg0->unk37]].id = 0;
                            }
                        }
                    } else {
                        func_09AEA948_lobby_task(arg0, arg0->unk40[arg0->unk37], 0);
                        func_088507F4(D_089CC438, arg0->unk40[arg0->unk37]);
                    }
                    func_0884FBA4(D_089CC438, arg0->unk48);
                    *(u16 *)(D_089CBBEC + 0x5FC) = arg0->unk37 + 0x16;
                    arg0->unk3A = 0;
                    func_08883988(D_08A62D8C, 0, 0x24, 0, 0, 0, 0, 0, 0);
                }
            }
            break;
        }
        break;
    }
    return arg1;
}

}
