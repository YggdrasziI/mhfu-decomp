/* unit_09B14628: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B14628_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_08865E94(UnkObj_A *);
extern void func_09B0FF38_game_task(UnkObj_A *);

void func_09B14628_game_task(char *o)
{
    s32 n;

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u32 *)(o + 0x410) &= ~2;
        func_09AC5228_game_task((UnkObj_A *)o, 3, 0, 0);
        *(u8 *)(o + 0x280) = 2;
        func_08865E40((UnkObj_A *)o);
        *(s32 *)(o + 0x414) = 150;
    case 1:
        if (--*(s32 *)(o + 0x414) <= 0) {
            *(u8 *)(o + 0x1D5) += 1;
            *(u32 *)(o + 0x244) = 0xC1200000;
            *(s32 *)(o + 0x414) = 30;
        }
        break;
    case 2:
        n = (s32)(8.5f + (f32)(u32)*(u8 *)(o + 0x230));
        if (n > 0xFF) {
            *(u8 *)(o + 0x230) = 0xFF;
        } else {
            *(u8 *)(o + 0x230) = n;
        }
        func_08865E94((UnkObj_A *)o);
        if (*(f32 *)(o + 0x204) < *(f32 *)(o + 0x2CC)) {
            *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2CC);
        } else if (*(f32 *)(o + 0x204) > 1000.0f + *(f32 *)(o + 0x2CC)) {
            *(f32 *)(o + 0x204) = *(f32 *)(o + 0x204) - 20.0f;
        }
        if (--*(s32 *)(o + 0x414) <= 0) {
            *(s32 *)(o + 0x414) = 0;
            *(u8 *)(o + 0x1D5) += 1;
            *(u8 *)(o + 0x4B4) = 0;
            func_09B0FF38_game_task((UnkObj_A *)o);
            *(u8 *)(o + 0x230) = 0xFF;
        }
        break;
    }
}
