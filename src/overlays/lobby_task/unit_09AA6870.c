/* unit_09AA6870: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA6870_lobby_task.
 */
#include "unk_shop.h"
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
extern u8 func_09AA6678_lobby_task(Unk09B23698 *, u8, u16);

u8 func_09AA6870_lobby_task(Unk09B23698 *arg0) {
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
            memcpy(buf, &D_089CC438->unk4A0.unk2F88, 0xFA0);
            for (i = 0; i < n; i++, item = (Item *)((u16 *)item + 1)) {
                if (func_08853ABC(D_089CC438, item->unk6[0], 1, 0xFFFF) != 0) {
                    ret = 0;
                }
            }
            memcpy(&D_089CC438->unk4A0.unk2F88, buf, 0xFA0);
            func_08898748(D_09A0B540, 0x19);
        }
    }
    return ret;
}
