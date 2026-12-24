/* unit_09A9FBC0: 0x09A9FBC0-0x09A9FCC0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9FBC0_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef signed short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A703A8_game_task(char *);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);

void func_09A9FBC0_game_task(char *p)
{
    u8 s;
    *(s16 *)(p + 0x2BA) = 2;
    *(u32 *)(p + 0x410) &= ~1;
    s = *(u8 *)(p + 0x1D5);
    if (s == 2) {
        return;
    }
    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        if ((s32)(*(u16 *)(p + 0x1E6) == D_089CC438->unk28) == 0) {
            *(u8 *)(p + 0x1D5) = 2;
        }
        func_09A6F4C0_game_task((UnkObj_A *)p, 0, 0, 0);
        *(s32 *)(p + 0x3F4) = 0;
        func_088D5C74((UnkObj_A *)p, 0x1AA, -6, 0);
        func_09A703A8_game_task(p);
        *(s16 *)(p + 0x1144) = 0;
        *(s16 *)(p + 0x1146) = 0;
        *(s16 *)(p + 0x10FA) = 0;
        *(s16 *)(p + 0x440) = 0;
        *(s16 *)(p + 0x110E) = 0;
        *(s16 *)(p + 0x1112) = 0;
        break;
    case 1:
    default:
        if (!(*(u16 *)(p + 0xBC) & 1)) {
            func_09A67778_game_task((UnkObj_A *)p, 0, 0x34, 0);
        }
        break;
    }
}
