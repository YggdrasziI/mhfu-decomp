/* unit_09AA6870: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA6870_lobby_task.
 */
#include "unk_heap.h"
#include "unk_empty.h"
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
extern Unk09A0B540 *D_09A0B540;

extern void *memcpy(void *, const void *, u32);
extern s32 func_0885E718(Unk08A62C54 *, u16 *);
extern u16 func_08853ABC(Unk089CC438 *, u16, u16, u16);
extern s32 func_08898694(Unk09A0B540 *, s32, s32);
extern void func_08898748(Unk09A0B540 *, s32);
extern s32 func_08898898(Unk09A0B540 *, s32);
extern u8 func_09AA6678_lobby_task(Menu *, u8, u16);

u8 func_09AA6870_lobby_task(Menu *arg0) {
    Item *item;
    s32 n;
    s32 i;
    void *buf;
    u8 ret;

    ret = 1;
    item = &((G *)D_089CC438)->unk548[arg0->unk1C];
    if (arg0->unk25 == 1 && item->unk1 >= 5 && (u8)func_09AA6678_lobby_task(arg0, item->unk1, item->unk2) == 0) {
        n = func_0885E718(D_08A62C54, (u16 *)item);
        if (n != 0) {
            func_08898898(D_09A0B540, 0x19);
            buf = (void *)func_08898694(D_09A0B540, 0x19, 0xFA0);
            memcpy(buf, (char *)D_089CC438 + 0x3428, 0xFA0);
            for (i = 0; i < n; i++, item = (Item *)((u16 *)item + 1)) {
                if (func_08853ABC(D_089CC438, item->unk6[0], 1, 0xFFFF) != 0) {
                    ret = 0;
                }
            }
            memcpy((char *)D_089CC438 + 0x3428, buf, 0xFA0);
            func_08898748(D_09A0B540, 0x19);
        }
    }
    return ret;
}
