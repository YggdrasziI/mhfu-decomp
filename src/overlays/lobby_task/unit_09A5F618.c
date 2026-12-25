/* unit_09A5F618: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A5F618_lobby_task.
 */
#include "unk_lobby_parts.h"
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

extern Unk089CC438 *D_089CC438;
extern Page D_09B02BD0_lobby_task[];
extern u8 D_09B02BD4_lobby_task[][8];

extern void func_0884FAC4(char *, s32);
extern s32 func_09A5F7A0_lobby_task(Unk09B22D70_12B10 *);
extern s32 func_09A5F830_lobby_task(Unk09B22D70_12B10 *);
extern s32 func_09A5F9D0_lobby_task(Unk09B22D70_12B10 *);

s32 func_09A5F618_lobby_task(Unk09B22D70_12B10 *arg0) {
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
