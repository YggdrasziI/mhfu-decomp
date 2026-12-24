/* unit_09B9DA48: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9DA48_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

extern void func_08865F24(UnkObj_A *, Vec *, s16);

void func_09B9DA48_game_task(char *p, UnkObj_A *o) {
    Vec a;
    Vec b;

    func_08865F24(o, &a, 6);
    func_08865F24(o, &b, 9);
    *(f32 *)(p + 0x40) = (a.x + b.x) / 2.0f;
    if (*(u8 *)(p + 0xD) == 1) {
        *(f32 *)(p + 0x44) = 20.0f * *(f32 *)(p + 0xA0) + (a.y + b.y) / 2.0f;
    } else {
        *(f32 *)(p + 0x44) = 20.0f + (a.y + b.y) / 2.0f;
    }
    *(f32 *)(p + 0x48) = (a.z + b.z) / 2.0f;
    *(s32 *)(p + 0x90) = o->unk1F0;
    *(s32 *)(p + 0x94) = o->unk1F4;
    *(s32 *)(p + 0x98) = o->unk1F8;
}
