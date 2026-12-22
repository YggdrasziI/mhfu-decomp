/* unit_09A87680: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A87680_lobby_task.
 */
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    char pad0[0x58];
    u16 unk58;
    u8 unk5A;
    char pad5B[5];
    s16 unk60;
    s16 unk62;
    char pad64[2];
    s8 unk66;
    s8 unk67;
    char pad68;
    s8 unk69;
    char pad6A;
    s8 unk6B;
    char *unk6C;
    s32 unk70;
    char pad74[0xC];
    u16 unk80[13][80];
    char pad8A0[0xD];
    s8 unk8AD[13];
    char pad8BA[0x10];
    s16 unk8CA;
} Menu;

extern Unk089CC438 *D_089CC438;

extern s32 func_0884FE80(char *, u16);
extern u8 func_09A8E150_lobby_task(Menu *);

s8 func_09A87680_lobby_task(Menu *arg0) {
    u8 rank;

    if (arg0->unk69 == 5) {
        return 0;
    }
    if (func_09A8E150_lobby_task(arg0) == 0) {
        rank = D_089CC438->unk44BC;
        if (rank == 0) {
            return 2;
        }
        if (rank == 1) {
            return 3;
        }
        if (rank == 2) {
            return 4;
        }
        if (rank == 3) {
            return 5;
        }
        if (rank == 4) {
            return 6;
        }
        if (rank == 5) {
            return 7;
        }
        if (rank == 6) {
            return 8;
        }
        if (rank == 7) {
            return 9;
        }
        if (rank == 8) {
            return 10;
        }
        return 0;
    }
    if ((u8)func_0884FE80((char *)D_089CC438, 0x2BC1) == 1) {
        return 8;
    }
    if ((u8)func_0884FE80((char *)D_089CC438, 0x2B63) == 1) {
        return 7;
    }
    if ((u8)func_0884FE80((char *)D_089CC438, 0x2AFD) == 1) {
        return 6;
    }
    if (arg0->unk69 == 0 && (u8)func_0884FE80((char *)D_089CC438, 0x290D) == 1 && (u8)func_0884FE80((char *)D_089CC438, 0x2905) == 1) {
        return 6;
    }
    if ((u8)func_0884FE80((char *)D_089CC438, 0x2905) == 1) {
        return 5;
    }
    if ((u8)func_0884FE80((char *)D_089CC438, 0x28A1) == 1) {
        return 4;
    }
    if ((u8)func_0884FE80((char *)D_089CC438, 0x283E) == 1) {
        return 3;
    }
    if ((u8)func_0884FE80((char *)D_089CC438, 0x27DB) == 1) {
        return 2;
    }
    return (u8)func_0884FE80((char *)D_089CC438, 0x2778) == 1;
}
