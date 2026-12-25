/* unit_09A5F2D0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A5F2D0_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_lobby.h"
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
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern void func_09A5F390_lobby_task(Unk09B22D70_12B10 *);
extern void func_09A5F458_lobby_task(Unk09B22D70_12B10 *);

void func_09A5F2D0_lobby_task(Unk09B22D70_12B10 *arg0) {
    arg0->unk4 = 0;
    switch (arg0->unk0) {
    case 0:
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 9);
        arg0->unk0++;
        arg0->unk1 = 0;
        arg0->unk10 = 0;
        arg0->unk11 = 3;
        if (func_0884FB38(D_089CC438, 0x1D) == 0) {
            arg0->unk11 = 2;
        }
        arg0->unk12 = 0;
        arg0->unk6 = 1;
    case 1:
        func_09A5F458_lobby_task(arg0);
        break;
    case 2:
        func_09A5F390_lobby_task(arg0);
        break;
    }
}
