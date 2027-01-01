/* unit_09A93E48: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A93E48_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_sound.h"
#include "unk_ui.h"
#include "unk_game.h"

/* Choice of an item with the pad: 0 when taken, 3 when left, 2 while it runs. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;

extern void func_0881C098(Unk089CBBEC *, u8 *, u16, u8);
extern u16 func_0884FB6C(Unk089CC438 *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);

s32 func_09A93E48_lobby_task(Unk09B22D70_12B58 *arg0) {
    u16 pad = func_0884FB6C(D_089CC438);
    s32 n;

    if (pad & 0x4000) {
        if (arg0->unk2 < arg0->unkC) {
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            return 0;
        }
        func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
        return 2;
    }
    if (pad & 0x2000) {
        func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        return 3;
    }
    n = arg0->unkC;
    func_0881C098(D_089CBBEC, (u8 *)((char *)&arg0->unk2), pad, (n / 8 + (n % 8 ? 1 : 0)) * 8);
    return 2;
}
