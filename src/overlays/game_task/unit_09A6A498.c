/* unit_09A6A498: 0x09A6A498-0x09A6A638, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6A498_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern u8 func_088D6A54(UnkObj_A *, u8);
extern void func_09A6A1D0_game_task(UnkObj_A *, s32);

void func_09A6A498_game_task(UnkObj_A *arg0, s32 arg1) {
    s32 n;

    if ((s32)(arg0->unk1E6 == D_089CC438->unk28) != 0) {
        n = 0;
        if (func_088D6A1C(arg0, 0xCA) == 1) {
            n += 2;
        } else if (func_088D6A1C(arg0, 0xC9) == 1) {
            n = 1;
        } else if (func_088D6A1C(arg0, 0xCB) == 1) {
            n -= 1;
        } else if (func_088D6A1C(arg0, 0xCC) == 1) {
            n -= 2;
        }
        if (func_088D6A54(arg0, 6)) {
            n += 2;
        } else if (func_088D6A54(arg0, 7)) {
            n += 1;
        }
        if (n >= 2) {
            arg1 = (s16)(arg1 >> 1);
        } else if (n == 1) {
            arg1 = (s16)(arg1 - (s16)((s16)arg1 >> 2));
        } else if (n == -1) {
            arg1 = (s16)(arg1 * 1.2f);
        } else if (n < -1) {
            arg1 = (s16)(arg1 * 1.35f);
        }
        func_09A6A1D0_game_task(arg0, arg1);
    }
}
