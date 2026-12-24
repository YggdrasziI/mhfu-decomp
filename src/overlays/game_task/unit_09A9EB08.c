/* unit_09A9EB08: 0x09A9EB08-0x09A9EBB0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9EB08_game_task.
 */
#include "unk_camera.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CBBE4 *D_089CBBE4;

extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);

void func_09A9EB08_game_task(char *p) {
    switch (((u8 *)p)[0x1D5]) {
    case 0:
        p[0x1D5] = ((u8 *)p)[0x1D5] + 1;
        func_09A6F4C0_game_task((UnkObj_A *)p, 0x8000, 0, 0);
        p[0x29C] = 0;
        func_088D5C74((UnkObj_A *)p, 0x13, 2, 0);
        func_08812F90(D_089CBBE4, 0, (UnkObj_A *)p);
        return;
    case 1:
        break;
    }
    if (!(*(u16 *)(p + 0xBC) & 1)) {
        func_09A677F8_game_task((UnkObj_A *)p, 0, 8, 0);
    }
}
