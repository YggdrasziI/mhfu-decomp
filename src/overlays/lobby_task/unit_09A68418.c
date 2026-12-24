/* unit_09A68418: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A68418_lobby_task.
 */
#include "unk_lobby.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09B22D70 *D_09B22D70_lobby_task;
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern void func_09A69D30_lobby_task(s8 *);
extern void func_09A684E8_lobby_task(s8 *);
extern void func_09A68538_lobby_task(s8 *);
extern void func_09A6A988_lobby_task(s8 *);

void func_09A68418_lobby_task(s8 *p) {
    switch (p[0]) {
    case 0:
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 9);
        p[0]++;
        p[1] = 0;
        p[2] = 0;
        p[5] = 0;
        func_09A69D30_lobby_task(p);
    case 1:
        func_09A684E8_lobby_task(p);
        break;
    case 2:
        func_09A68538_lobby_task(p);
        break;
    }
    switch (p[0]) {
    case 1:
        func_09A6A988_lobby_task(p);
        break;
    }
}
