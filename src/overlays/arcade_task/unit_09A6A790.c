/* unit_09A6A790: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6A790_arcade_task.
 */
#include "unk_ui.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CBBEC *D_089CBBEC;
extern void func_0882DCA0(Unk089CBBEC *, s32, s32, s32, s32, s32);
extern void func_0882E2C0(Unk089CBBEC *, u16, u16, u16, u16, u16, u8, s32);
extern char *func_09A6DF80_arcade_task(char *, u16);

typedef struct {
    /* 0x0 */ u16 id;
    /* 0x2 */ s16 num;
} Item;

typedef struct {
    u8 pad0[0x4A];
    /* 0x4A */ Item items[20];
} Member; /* 0x9A */

void func_09A6A790_arcade_task(char *self, s32 unused, s8 idx) {
    Item *item;
    s32 row;
    s32 col;
    s32 y;
    s32 x;

    func_0882DCA0(D_089CBBEC, 0x108, 0x90, 0xD0, 0x38, 0xFF);
    item = ((Member *)func_09A6DF80_arcade_task(self, *(u16 *)(self + 0x9E)))[idx].items;
    for (row = 0, y = 0x98; row < 2; row++) {
        for (col = 0, x = 0x112; col < 10; col++) {
            if (item->num <= 0) {
                return;
            }
            func_0882E2C0(D_089CBBEC, item->id, x, y, 0x10, 0x10, 1, 0xFF);
            item++;
            x += 0x13;
        }
        y += 0x16;
    }
}
