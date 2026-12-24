/* unit_09A8B4D0: 0x09A8B4D0-0x09A8B550, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8B4D0_game_task.
 */
#include "unk_camera.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CBBE4 *D_089CBBE4;

void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);

s32 func_09A8B4D0_game_task(UnkObj_A *p, s32 a1) {
    if (((u8 *)p)[0x33D] != 0) {
        if (((u8 *)p)[0x397] == 1) {
            func_08812F90(D_089CBBE4, 0, p);
            ((char *)p)[0x33C] = 0;
            ((char *)p)[0x396] = 0;
            func_09A67778_game_task(p, 1, a1, 0);
            return 1;
        }
        return 0;
    }
    return 0;
}
