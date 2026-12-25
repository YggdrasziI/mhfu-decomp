/* unit_09A7C8C8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7C8C8_lobby_task.
 */
#include "unk_queue.h"

typedef int s32;
typedef unsigned char u8;

extern "C" {

extern Unk089CC434 *D_089CC434;

extern void func_09A7D598_lobby_task(s32 *);
extern void func_09A7D858_lobby_task(s32 *);
extern void func_09A7D900_lobby_task(s32 *);
extern void func_09A7E1F8_lobby_task(s32 *);
extern void func_09A7E498_lobby_task(s32 *);

void func_09A7C8C8_lobby_task(s32 *arg0) {
    if (*arg0 == 2) {
        func_09A7D858_lobby_task(arg0);
        return;
    }
    if ((u8)D_089CC434->vfunc_38() == 0) {
        switch (*arg0) {
        case 1:
            func_09A7D598_lobby_task(arg0);
            break;
        case 3:
            func_09A7D900_lobby_task(arg0);
            break;
        case 4:
            func_09A7E1F8_lobby_task(arg0);
            break;
        case 5:
            func_09A7E498_lobby_task(arg0);
            break;
        case 0:
            break;
        }
    }
}

}
