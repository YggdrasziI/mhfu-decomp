/* unit_09AB5018: module lobby_task (ULES01213)
 * Bounds (hypothesis): 3 functions, func_09AB5018_lobby_task to func_09AB5058_lobby_task;
 * the last 2 had no label of their own.
 */
#include "unk_objects.h"

#pragma exceptions off

extern "C" {

void func_09AB5018_lobby_task(char *p) {
    ((Unk088CE05C *)p)->vfunc_6C(8, 0xE, 0);
}

void func_09AB5038_lobby_task(char *p) {
    ((Unk088CE05C *)p)->vfunc_6C(8, 0x15, 0);
}

void func_09AB5058_lobby_task(char *p) {
    ((Unk088CE05C *)p)->vfunc_6C(8, 0x16, 0);
}

}
