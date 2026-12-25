/* unit_09AD2B00: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AD2B00_lobby_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern void func_08865A64(UnkObj_A *, s32);
extern void func_09ABD108_lobby_task(UnkObj_A *, s32, s32, s32, s32);
extern void func_09ABD158_lobby_task(UnkObj_A *, s32, s32, s32, s32);

void func_09AD2B00_lobby_task(UnkObj_A *p) {
    switch (p->unk1D5) {
    case 0:
        func_09ABD108_lobby_task(p, 0x3EB, 8, 0, 0);
        func_08865A64(p, 0x20000);
        p->unk1D5 += 1;
        break;
    case 1:
        if ((p->unk80.unk10[0].unk2C & 1) == 0) {
            func_09ABD158_lobby_task(p, 0x3EB, 2, 0, 0);
        }
        break;
    }
}
