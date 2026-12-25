/* unit_09AD45B8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AD45B8_lobby_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern void func_09AD4640_lobby_task(UnkObj_A *);

void func_09AD45B8_lobby_task(char *p) {
    *(u16 *)(p + 0x4FC) += 1;
    if (*(u16 *)(p + 0x4FE) != *(u16 *)(p + 0x324)) {
        *(u16 *)(p + 0x4FE) = *(u16 *)(p + 0x324);
        *(u16 *)(p + 0x4FC) = 0;
    }
    switch (*(u8 *)(p + 0x1E8)) {
    case 0:
        break;
    case 1:
        break;
    case 2:
        break;
    case 4:
        break;
    case 3:
        func_09AD4640_lobby_task((UnkObj_A *)p);
        break;
    }
}
