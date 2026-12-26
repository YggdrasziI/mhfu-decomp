/* unit_09A6A790: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6A790_arcade_task.
 */
#include "unk_task.h"
#include "unk_ui.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern Unk089CBBEC *D_089CBBEC;
extern void func_0882DCA0(Unk089CBBEC *, s32, s32, s32, s32, s32);
extern void func_0882E2C0(Unk089CBBEC *, u16, u16, u16, u16, u16, u8, u8);
}

void Unk089BAD98::func_09A6A790_arcade_task(s32 unused, s8 idx) {
    Unk089CC438_390 *item;
    s32 row;
    s32 col;
    s32 y;
    s32 x;

    func_0882DCA0(D_089CBBEC, 0x108, 0x90, 0xD0, 0x38, 0xFF);
    item = func_09A6DF80_arcade_task(this->unk9E)[idx].unk4A;
    for (row = 0, y = 0x98; row < 2; row++) {
        for (col = 0, x = 0x112; col < 10; col++) {
            if (item->unk2 <= 0) {
                return;
            }
            func_0882E2C0(D_089CBBEC, item->unk0, x, y, 0x10, 0x10, 1, 0xFF);
            item++;
            x += 0x13;
        }
        y += 0x16;
    }
}
