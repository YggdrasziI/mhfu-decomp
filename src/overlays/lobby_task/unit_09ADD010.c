/* unit_09ADD010: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADD010_lobby_task.
 */
#include "unk_sound.h"
#include "unk_camera.h"

typedef int s32;
typedef unsigned char u8;

extern Unk089CBBE4 *D_089CBBE4;
extern Unk08A62D8C *D_08A62D8C;

extern void func_08813388(Unk089CBBE4 *, s32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);

s32 func_09ADD010_lobby_task(char *arg0) {
    if (*(u8 *)(arg0 + 0x34) == 0) {
        func_08813388(D_089CBBE4, 0);
    }
    func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
    return 0;
}
