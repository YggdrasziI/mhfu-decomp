/* unit_09B00BC8: 0x09B00BC8-0x09B00D50, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B00BC8_game_task.
 */
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec Vec;

extern u8 func_08864408(float, char *, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09B049F0_game_task(UnkObj_A *);

void func_09B00BC8_game_task(char *obj)
{
    char *s = obj + 0x790;
    u32 v;
    s32 ok;

    switch (*(u8 *)(obj + 0x1D5)) {
    case 0:
        *(u8 *)(obj + 0x1D5) = *(u8 *)(obj + 0x1D5) + 1;
        v = func_09AC8AF0_game_task((UnkObj_A *)obj, (Vec *)(obj + 0x200), (Vec *)(obj + 0x5D0));
        *(u32 *)(obj + 0x464) = v;
        *(s16 *)(s + 0xE) = v - *(s32 *)(obj + 0x1F4);
        if (*(u16 *)(s + 0xE) < 0x8000) {
            func_09AC5228_game_task((UnkObj_A *)obj, 0x15, 0, 0);
        } else {
            func_09AC5228_game_task((UnkObj_A *)obj, 0x16, 0, 0);
        }
        break;
    case 1:
        if ((s32)((*(u16 *)(obj + 0xBC) & 1) != 0) == 0) {
            func_09B049F0_game_task((UnkObj_A *)obj);
        } else {
            if ((u8)func_08864408(42.0f, obj + 0x80, 0) != 0) {
                if ((u8)func_08864408(170.0f, obj + 0x80, 0) != 0) {
                    goto zero;
                }
                ok = 1;
            } else {
            zero:
                ok = 0;
            }
            if (ok) {
                *(s32 *)(obj + 0x1F4) += (u16)(u32)(*(s16 *)(s + 0xE) / 66.0f);
            }
        }
        break;
    }
}
