/* unit_09B17338: 0x09B17338-0x09B174C0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B17338_game_task.
 */

/* func_09B17338_game_task: calls func_09AD8778_game_task(obj, 2), sets the
 * byte at +0x4B6 to 2, then steps the byte state at +0x1D5 (states 0-3);
 * state 0 calls func_09AC5228_game_task(obj, 0x2B, 0, 0) and sets the byte
 * at +0x7F6, state 1 waits for bit 0 of +0xBC to clear, state 2 counts down
 * the word at +0x414; the virtual method at vtable +0x88 is called with
 * (0, 8, 4) or (0, 14, 4) depending on the second argument. C++ for the
 * virtual call. */

#include "unk_objects.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

struct Sub {
    char pad000[0x66];
    u8 b66; /* 0x66 */
};

extern "C" {
void func_09AD8778_game_task(Unk09AC46B0 *o, u8 a);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);

void func_09B17338_game_task(Unk09AC46B0 *obj, s32 alt) {
    Sub *sub = (Sub *)obj->unk790;

    func_09AD8778_game_task(obj, 2);
    obj->unk4B6 = 2;
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        func_09AC5228_game_task(obj, 0x2B, 0, 0);
        sub->b66 = 1;
        break;
    case 1:
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) == 0) {
            obj->unk1D5++;
            func_09AC5228_game_task(obj, 0x2C, 0, 0);
        }
        break;
    case 2:
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            if (alt == 0) {
                obj->vfunc_88(0, 8, 4);
            } else {
                obj->vfunc_88(0, 0xE, 4);
            }
        }
        break;
    case 3:
        if (obj->unk6DB) {
            if (alt == 0) {
                obj->vfunc_88(0, 8, 4);
            } else {
                obj->vfunc_88(0, 0xE, 4);
            }
        }
        break;
    }
}
}
