/* unit_09AAF0B0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAF0B0_lobby_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern void func_08865CEC(UnkObj_A *, s16);
extern void func_09AAEFD0_lobby_task(UnkObj_A *);
extern void func_09AAF088_lobby_task(UnkObj_A *);
extern void func_09AAF118_lobby_task(UnkObj_A *, s32, s32);

void func_09AAF0B0_lobby_task(UnkObj_A *p, s32 a1, s32 a2, s32 a3) {
    func_09AAEFD0_lobby_task(p);
    func_09AAF088_lobby_task(p);
    p->unk280 = 0;
    func_09AAF118_lobby_task(p, a2, a3);
    func_08865CEC(p, 0);
}
