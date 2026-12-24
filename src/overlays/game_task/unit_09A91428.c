/* unit_09A91428: 0x09A91428-0x09A91550, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A91428_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern char *D_089CBBE4;

extern void func_09AA9128_game_task(UnkObj_A *);
extern void func_08865A9C(UnkObj_A *, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *, s32, s16, s16);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09C6B460(char *, s32);
extern void func_08813CC8(char *);

void func_09A91428_game_task(char *p) {
    *(s16 *)(p + 0x35E) = 10;
    *(s16 *)(p + 0x2BA) = 10;
    func_09AA9128_game_task((UnkObj_A *)p);
    *(u32 *)(p + 0x614) &= ~2;
    *(u32 *)(p + 0x614) &= ~0x200;
    *(u8 *)(p + 0x552) = 0;
    func_08865A9C((UnkObj_A *)p, 0x80000);
    *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_09A6F4C0_game_task((UnkObj_A *)p, 0, 0, 0);
        func_08865A9C((UnkObj_A *)p, 2);
        func_08865A9C((UnkObj_A *)p, 0x8000);
        *(u32 *)(p + 0x410) &= ~8;
        func_088D5C74((UnkObj_A *)p, 0x26F, 6, 0);
        *(s32 *)(p + 0x3F4) = 0;
        if (*(u16 *)(p + 0x1138) != 0) {
            *(u16 *)(p + 0x1138) = 0;
            func_09C6B460(p, 4);
        }
        if ((s32)(*(u16 *)(p + 0x1E6) == D_089CC438->unk28) == 1) {
            func_08813CC8(D_089CBBE4);
        }
        break;
    case 1:
        break;
    }
}
