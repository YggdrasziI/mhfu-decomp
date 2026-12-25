/* unit_09A8B478: 0x09A8B478-0x09A8B4D0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8B478_game_task.
 */
#include "unk_objects.h"
#include "unk_camera.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CBBE4 *D_089CBBE4;
extern s32 func_08813158(Unk089CBBE4 *);
extern u16 func_088147C8(Unk089CBBE4 *);

void func_09A8B478_game_task(Unk09A652A0 *arg0) {
    if ((u8)func_08813158(D_089CBBE4) != 1) {
        *(u16 *)((char *)arg0 + 0x320) = *(u16 *)((char *)arg0 + 0x49C) + func_088147C8(D_089CBBE4);
    }
}
