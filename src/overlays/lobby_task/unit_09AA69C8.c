/* unit_09AA69C8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA69C8_lobby_task.
 */
#include "unk_empty.h"
#include "unk_lobby.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    char *unk0;
    s32 unk4;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
} Entry;

typedef struct {
    char *unk0;
    s32 unk4;
    char *unk8;
    char *unkC;
    Entry *unk10;
    char pad14[8];
    s32 unk1C;
    s8 unk20;
    s8 unk21;
    s8 unk22;
    s8 unk23;
    s8 unk24;
    s8 unk25;
    s8 unk26;
    s8 unk27;
    s8 unk28;
    s8 unk29;
    s8 unk2A;
    char pad2B[7];
    s16 unk32;
    s16 unk34;
    char pad36[4];
    s16 unk3A;
    s16 unk3C;
    char pad3E[2];
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    char pad50[0x1C];
    Entry unk6C[0x4ED];
} Menu;

typedef struct {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u16 unk4;
    u16 unk6[3];
} Item;

typedef struct {
    char pad0[0x548];
    Item unk548[1];
} G;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C54 *D_08A62C54;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern s32 func_0885E718(Unk08A62C54 *, u16 *);
extern void func_0885E9F8(Unk08A62C54 *, char *, s32);
extern u16 func_08853ABC(Unk089CC438 *, u16, u16, u16);
extern void func_09A7B178_lobby_task(Unk09B22D70 *, s32);
extern u8 func_09AA6678_lobby_task(Menu *, u8, u16);

void func_09AA69C8_lobby_task(Menu *arg0) {
    Item *item = &((G *)D_089CC438)->unk548[arg0->unk1C];
    s32 n;
    s32 i;

    if (arg0->unk25 == 1 && item->unk1 >= 5 && (u8)func_09AA6678_lobby_task(arg0, item->unk1, item->unk2) == 0) {
        n = func_0885E718(D_08A62C54, (u16 *)item);
        if (n != 0) {
            for (i = 0; i < n; i++) {
                func_08853ABC(D_089CC438, item->unk6[0], 1, 0xFFFF);
                func_0885E9F8(D_08A62C54, (char *)item, 0);
            }
            func_09A7B178_lobby_task(D_09B22D70_lobby_task, 0x10);
        }
    }
}
