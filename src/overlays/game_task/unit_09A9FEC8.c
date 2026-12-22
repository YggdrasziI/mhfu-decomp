/* unit_09A9FEC8: 0x09A9FEC8-0x09A9FF90, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9FEC8_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);

void func_09A9FEC8_game_task(UnkObj_A *p) {
    s32 v;

    p->unk2BA = 2;
    *(u32 *)((char *)p + 0x410) &= ~1;
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        func_09A6F4C0_game_task(p, 0, 0, 0);
        *(s32 *)((char *)p + 0x3F4) = 0;
        v = p->unk1F4 + 0x8000;
        p->unk1F4 = (u16)v;
        *(s16 *)((char *)p + 0x320) = v;
        func_088D5C74(p, 0x1AD, 0, 0);
        return;
    case 1:
        break;
    }
    if (!(p->unkBC & 1)) {
        func_09A677F8_game_task(p, 0, 6, 0);
    }
}
