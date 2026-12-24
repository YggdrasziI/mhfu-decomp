/* unit_09A8B690: 0x09A8B690-0x09A8B798, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8B690_game_task.
 */
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern u16 func_088147C8(Unk089CBBE4 *);
extern s32 func_09AA5EB0_game_task(UnkObj_A *);

s32 func_09A8B690_game_task(UnkObj_A *arg0, u32 arg1) {
    u16 a;
    u16 d;

    if (D_089CC438->unk6ADE4 == 1) {
        if (func_09AA5EB0_game_task(arg0) > 0) {
            a = *(u16 *)((char *)arg0 + 0x49C) + 0x4000;
            d = a - (arg0->unk1F4 - 0x4000 - func_088147C8(D_089CBBE4));
            if (arg1 == 0x200000) {
                if (d >= 0x1000 && d <= 0x7000) {
                    return 1;
                }
            } else {
                if (d >= 0x9000 && d <= 0xE000) {
                    return 1;
                }
            }
        }
        return 0;
    }
    return (*(u32 *)&arg0->unk480 & arg1) != 0;
}
