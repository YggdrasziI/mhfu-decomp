/* unit_09A5F830: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A5F830_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_lobby.h"
#include "unk_ui.h"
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

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Page D_09B02BD0_lobby_task[];
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern s32 func_0881C45C(Unk089CBBEC *, u8 *, u16, s32);
extern u16 func_0884FB6C(Unk089CC438 *);
extern u8 func_09A5FB78_lobby_task(Unk09B22D70_12B10 *, Entry *);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);

s32 func_09A5F830_lobby_task(Unk09B22D70_12B10 *arg0) {
    u16 pad;
    s32 n;

    pad = func_0884FB6C(D_089CC438);
    n = 8;
    if (arg0->unkA < (arg0->unkC + 1) * 8) {
        n = arg0->unkA % 8;
    }
    if (pad & 0x4000) {
        if (func_09A5FB78_lobby_task(arg0, &D_09B02BD0_lobby_task[arg0->unk8].entries[arg0->unkB]) == 1) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
            return 0;
        }
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
    } else if (pad & 0x2000) {
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        return 3;
    } else if (func_0881C2E4(D_089CBBEC, &arg0->unk9, pad, n) == 0) {
        if (func_0881C45C(D_089CBBEC, (u8 *)&arg0->unkC, pad, arg0->unkD) != 0) {
            if (arg0->unkA < (arg0->unkC + 1) * 8) {
                n = arg0->unkA % 8;
                if (arg0->unk9 >= n) {
                    arg0->unk9 = n - 1;
                }
            }
        }
    }
    arg0->unkB = arg0->unk9 + arg0->unkC * 8;
    return 2;
}
