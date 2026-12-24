/* unit_09A5F830: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A5F830_lobby_task.
 */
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

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Page D_09B02BD0_lobby_task[];
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern s32 func_0881C45C(Unk089CBBEC *, u8 *, u16, s32);
extern u16 func_0884FB6C(Unk089CC438 *);
extern u8 func_09A5FB78_lobby_task(Menu *, Entry *);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);

s32 func_09A5F830_lobby_task(Menu *arg0) {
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
