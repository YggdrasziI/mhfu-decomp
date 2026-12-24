/* unit_09AE2C00: module lobby_task (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE2C00_lobby_task.
 *
 * One step of the box sort: picks two slots and swaps their contents
 * (item pairs on the first page, equipment records on the second).
 */
#include "unk_game.h"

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

extern s32 func_0881C2E4(char *, u8 *, u16, u8);
extern s32 func_08883988(s32, s32, s32, s32, s32, s32, s32, s32, u8);
extern u16 func_09AE8438_lobby_task(Menu *, u16);
extern void func_09AEA800_lobby_task(Menu *, u16, u16);
extern u16 func_09AEC4B0_lobby_task(Menu *, u16, u8);

u16 func_09AE2C00_lobby_task(Menu *arg0, u16 arg1) {
    *(u16 *)(D_089CBBEC + 0x5FC) = arg0->unk37 + 0x14;
    switch (arg0->unk39) {
    case 0:
        func_0881C2E4(D_089CBBEC, &arg0->unk37, arg1, 2);
        if (arg1 & 0x4000) {
            if (arg0->unk34 != 0 && arg0->unk37 == 1) {
                *(s32 *)(D_089CBBEC + 0x5E8) &= ~4;
                func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
            } else {
                arg0->unk5D = 0;
                arg0->unk39++;
                arg0->unk3A = 0;
                arg1 = 0;
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            }
        } else {
            *(s32 *)(D_089CBBEC + 0x5E8) &= ~4;
        }
        break;
    case 1:
        arg1 = func_09AEC4B0_lobby_task(arg0, arg1, arg0->unk37);
        if (arg0->unk5F != 0) {
            arg0->unk3A = 0;
        } else {
            switch (arg0->unk3A) {
            case 0:
                arg1 = func_09AE8438_lobby_task(arg0, arg1);
                if (arg1 & 0x2000) {
                    *(s32 *)(D_089CBBEC + 0x5E8) &= ~4;
                    arg1 = 0;
                    arg0->unk39 = 0;
                } else if (arg1 & 0x4000) {
                    arg0->unk44 = arg0->unk40[arg0->unk37];
                    arg0->unk3A++;
                    func_08883988(D_08A62D8C, 1, 0x8A, 0, 0, 0, 0, 0, 0);
                }
                break;
            case 1:
                arg1 = func_09AE8438_lobby_task(arg0, arg1);
                if (arg1 & 0x2000) {
                    arg0->unk3A = 0;
                    arg1 = 0;
                } else if (arg1 & 0x4000) {
                    if (arg0->unk40[arg0->unk37] != arg0->unk44) {
                        Rec *rec = (Rec *)((char *)D_089CC438 + 0x4A0);
                        if (arg0->unk37 == 0) {
                            Pair t;
                            t = rec->item[arg0->unk40[arg0->unk37]];
                            rec->item[arg0->unk40[arg0->unk37]] = rec->item[arg0->unk44];
                            rec->item[arg0->unk44] = t;
                        } else {
                            Item t;
                            t = rec->equip[arg0->unk40[arg0->unk37]];
                            rec->equip[arg0->unk40[arg0->unk37]] = rec->equip[arg0->unk44];
                            rec->equip[arg0->unk44] = t;
                            func_09AEA800_lobby_task(arg0, arg0->unk44, arg0->unk40[arg0->unk37]);
                        }
                        arg0->unk3A = 0;
                        func_08883988(D_08A62D8C, 1, 0x8B, 0, 0, 0, 0, 0, 0);
                    } else {
                        func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
                    }
                }
                break;
            }
        }
        break;
    }
    return arg1;
}

}
