/* unit_09AB8230: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB8230_lobby_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;

extern s32 func_088D286C(Unk09A652A0 *);

void func_09AB8230_lobby_task(u8 *arg0) {
    arg0[0x7F0] = arg0[0x612];
    arg0[0x612] = 1;
    switch (arg0[0x1E8]) {
    case 1:
    case 5:
        if (arg0[0x1E8] == 1 && (u8) func_088D286C((Unk09A652A0 *)arg0) == 1) {
            arg0[0x612] = 3;
        }
        break;
    case 0:
    case 2:
    case 3:
    case 4:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
        break;
    }
}
