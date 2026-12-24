/* unit_09BB62C8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB62C8_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

#define U8(p, o) (*(u8 *)((p) + (o)))
#define U16(p, o) (*(u16 *)((p) + (o)))

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *, s32, s16, s16);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);

void func_09BB62C8_game_task(char *p) {
    switch (U8(p, 0x1D5)) {
    case 0:
        U8(p, 0x1D5) += 1;
        func_088D5C74((UnkObj_A *)p, 0x583, 0, 0);
        func_09A6F4C0_game_task((UnkObj_A *)p, 0, 0, 0);
        break;
    case 1:
    default:
        if (!(U16(p, 0xBC) & 1)) {
            func_09A677F8_game_task((UnkObj_A *)p, 0, 4, 0);
        }
        break;
    }
}
