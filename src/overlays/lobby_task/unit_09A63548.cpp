/* unit_09A63548: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A63548_lobby_task.
 */
#include "unk_lobby.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

struct C {
    void m();
};
typedef void (C::*PMF)();

extern "C" {

extern Unk09B22D70 *D_09B22D70_lobby_task;

void func_09A63548_lobby_task(char *arg0) {
    D_09B22D70_lobby_task->unk8 = 0;
    *(s32 *)D_09B22D70_lobby_task = 0;
    *(PMF *)(arg0 + 4) = 0;
}

}
