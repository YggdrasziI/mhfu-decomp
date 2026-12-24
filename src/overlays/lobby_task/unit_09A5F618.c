/* unit_09A5F618: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A5F618_lobby_task.
 */
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    char pad0[8];
    u16 unk8;
    u16 unkA;
    u8 unkC;
    u8 unkD;
    char padE[2];
} Entry;

typedef struct {
    Entry *entries;
    u8 count;
    char pad5[3];
} Page;

typedef struct {
    s8 unk0;
    s8 unk1;
    s8 unk2;
    s8 unk3;
    s16 unk4;
    s16 unk6;
    s8 unk8;
    u8 unk9;
    u8 unkA;
    s8 unkB;
    s8 unkC;
    u8 unkD;
    s8 unkE;
    s8 unkF;
    u8 unk10;
    u8 unk11;
    u8 unk12;
    char pad13[5];
    s16 unk18;
    u8 unk1A;
    u8 unk1B;
    u8 unk1C;
    u8 unk1D;
    u8 unk1E;
} Menu;

extern Unk089CC438 *D_089CC438;
extern Page D_09B02BD0_lobby_task[];
extern u8 D_09B02BD4_lobby_task[][8];

extern void func_0884FAC4(char *, s32);
extern s32 func_09A5F7A0_lobby_task(Menu *);
extern s32 func_09A5F830_lobby_task(Menu *);
extern s32 func_09A5F9D0_lobby_task(Menu *);

s32 func_09A5F618_lobby_task(Menu *arg0) {
    switch (arg0->unk2) {
    case 0:
        switch (func_09A5F7A0_lobby_task(arg0)) {
        case 0:
            arg0->unk9 = 0;
            arg0->unkB = 0;
            arg0->unkA = D_09B02BD4_lobby_task[arg0->unk8][0];
            arg0->unkC = 0;
            arg0->unkD = (arg0->unkA + 7) / 8;
            arg0->unk2++;
            break;
        case 3:
            return 3;
        }
        break;
    case 1:
        switch (func_09A5F830_lobby_task(arg0)) {
        case 0:
            arg0->unkE = 0;
            arg0->unkF = D_09B02BD0_lobby_task[arg0->unk8].entries[arg0->unkB].unkD;
            func_0884FAC4((char *)D_089CC438, D_09B02BD0_lobby_task[arg0->unk8].entries[arg0->unkB].unkA);
            arg0->unk2++;
            break;
        case 3:
            arg0->unk2--;
            break;
        }
        break;
    case 2:
        switch (func_09A5F9D0_lobby_task(arg0)) {
        case 0:
        case 3:
            arg0->unk2--;
            break;
        }
        break;
    }
    return 2;
}
