/* unit_09A5F9D0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A5F9D0_lobby_task.
 */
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
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern u16 func_0884FB6C(Unk089CC438 *);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);

s32 func_09A5F9D0_lobby_task(Menu *arg0) {
    u16 pad;

    pad = func_0884FB6C(D_089CC438);
    if (pad & 0x4000) {
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        return 0;
    }
    if (pad & 0x2000) {
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        return 3;
    }
    if (pad & 0x80) {
        if (arg0->unkE != 0) {
            arg0->unkE--;
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
        }
    } else if (pad & 0x20) {
        if (arg0->unkE < arg0->unkF - 1) {
            arg0->unkE++;
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
        }
    }
    return 2;
}
