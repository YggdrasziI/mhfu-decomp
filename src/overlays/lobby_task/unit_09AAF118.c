/* unit_09AAF118: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAF118_lobby_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern s32 func_09AB07D8_lobby_task(Unk088CE05C *);
extern void func_09AB07E8_lobby_task(Unk088CE05C *, char *, s32);

void func_09AAF118_lobby_task(Unk088CE05C *p, s32 a1, s32 a2) {
    p->unk32C[0] = a2;
    p->unk32C[1] = a2;
    p->unk324[0] = 1;
    p->unk324[1] = 0x65;
    p->unk334[0] = a1 / 2;
    p->unk334[1] = a1 / 2;
    p->unk298 = 0;
    p->unk299 = 0;
    if (func_09AB07D8_lobby_task(p) != 0) {
        func_09AB07E8_lobby_task(p, 0, 0);
    }
}
