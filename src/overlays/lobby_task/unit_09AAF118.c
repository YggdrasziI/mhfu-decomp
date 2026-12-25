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

extern s32 func_09AB07D8_lobby_task(UnkObj_A *);
extern void func_09AB07E8_lobby_task(UnkObj_A *, char *, s32);

void func_09AAF118_lobby_task(UnkObj_A *p, s32 a1, s32 a2) {
    p->unk32C = a2;
    *(u16 *)((char *)p + 0x32E) = a2;
    p->unk324 = 1;
    p->unk326 = 0x65;
    p->unk334 = a1 / 2;
    *(u16 *)((char *)p + 0x336) = a1 / 2;
    p->unk298 = 0;
    p->unk299 = 0;
    if (func_09AB07D8_lobby_task(p) != 0) {
        func_09AB07E8_lobby_task(p, 0, 0);
    }
}
