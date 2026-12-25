/* unit_09A8B000: 0x09A8B000-0x09A8B160, overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A8B000_game_task.
 */
#include "unk_objects.h"
#include "unk_camera.h"
#include "unk_game.h"

/* func_09A8B000_game_task: C++ for the virtual call at vtable +0x6C. */

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern u16 func_088147C8(Unk089CBBE4 *);
extern void func_09A8BB90_game_task(Unk09A652A0 *);

s32 func_09A8B000_game_task(Unk09A652A0 *arg0) {
    u16 a;

    if (*(u32 *)((char *)arg0 + 0x484) & 0x4000) {
    if (*(s16 *)((char *)arg0 + 0x55A) >= 0x4B) {
    if (*(u32 *)((char *)arg0 + 0x480) & 0xF00000) {
        a = *(u16 *)((char *)arg0 + 0x49C) + 0x4000;
        if (D_089CC438->unk6ADE4 == 1) {
            a = a - (*(s32 *)((char *)arg0 + 0x1F4) - 0x4000 - func_088147C8(D_089CBBE4));
        }
        if (a < 0x5C72) {
            arg0->vfunc_6C(0, 0x31, 4);
        } else if (a < 0xA38E) {
            arg0->vfunc_6C(0, 0x1C, 4);
        } else {
            arg0->vfunc_6C(0, 0x32, 4);
        }
    } else {
        arg0->vfunc_6C(0, 0x1C, 4);
    }
    func_09A8BB90_game_task((Unk09A652A0 *)arg0);
    return 1;
    }
    }
    return 0;
}

}
