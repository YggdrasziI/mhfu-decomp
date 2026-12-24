/* unit_09A9C060: 0x09A9C060-0x09A9C430, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9C060_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

typedef struct {
    s8 a;
    s8 b;
} Pair8;

typedef struct {
    s16 a;
    s16 b;
    s16 c;
} Trip16;

extern Unk089CC438 *D_089CC438;
extern Pair8 D_09BB7710_game_task[];
extern Pair8 D_09BB7711_game_task[];
extern Pair8 D_09BB7728_game_task[];
extern Pair8 D_09BB7729_game_task[];
extern Trip16 D_09BB7740_game_task[];
extern Trip16 D_09BB7742_game_task[];
extern Trip16 D_09BB7744_game_task[];
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_08865A64(UnkObj_A *, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
extern void func_09AA7480_game_task(char *, s32);
extern void func_09C6B460(char *, s32);

void func_09A9C060_game_task(char *p, s32 arg1) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        func_09A6F4C0_game_task((UnkObj_A *)p, 0, 0, 0);
        switch (arg1) {
        case 0:
        default:
            *(u32 *)(p + 0x410) |= 8;
            func_088D5C74((UnkObj_A *)p, 0x3EA, D_09BB7710_game_task[*(u8 *)(p + 0x1E8)].a, 0);
            if (*(u8 *)(p + 0x1E8) == 10) {
                *(u32 *)(p + 0x111C) |= 8;
            }
            break;
        case 1:
        case 3:
        case 4:
            *(u32 *)(p + 0x410) &= ~8;
            func_088D5C74((UnkObj_A *)p, 0x3EB, D_09BB7728_game_task[*(u8 *)(p + 0x1E8)].a, 0);
            break;
        case 2:
            func_08865A64((UnkObj_A *)p, 0x1000);
            *(u32 *)(p + 0x410) &= ~8;
            if (*(u8 *)(p + 0x1E8) == 8) {
                func_088D5C74((UnkObj_A *)p, D_09BB7740_game_task[*(u8 *)(p + 0x1E8)].a, D_09BB7742_game_task[*(u8 *)(p + 0x1E8)].a, 10);
            } else {
                func_088D5C74((UnkObj_A *)p, D_09BB7740_game_task[*(u8 *)(p + 0x1E8)].a, D_09BB7742_game_task[*(u8 *)(p + 0x1E8)].a, 0);
            }
            break;
        case 5:
            *(u32 *)(p + 0x410) |= 8;
            func_088D5C74((UnkObj_A *)p, 0x3F2, 2, 0);
            break;
        }
        if (*(u16 *)(p + 0x1138)) {
            *(u16 *)(p + 0x1138) = 0;
            func_09C6B460(p, 4);
        }
        break;
    case 1:
    default:
        if (*(u16 *)(p + 0xBC) & 1) {
            break;
        }
        switch (arg1) {
        case 0:
        default:
            if (*(u8 *)(p + 0x1E8) == 1 || *(u8 *)(p + 0x1E8) == 5) {
                func_088D5C74((UnkObj_A *)p, 0x3E9, 2, 0);
                (*(u8 *)(p + 0x1D5))++;
            } else {
                func_09A677F8_game_task((UnkObj_A *)p, 0, D_09BB7711_game_task[*(u8 *)(p + 0x1E8)].a, 0);
            }
            break;
        case 1:
            func_09A677F8_game_task((UnkObj_A *)p, 0, D_09BB7729_game_task[*(u8 *)(p + 0x1E8)].a, 0);
            break;
        case 2:
            func_09A677F8_game_task((UnkObj_A *)p, 0, D_09BB7744_game_task[*(u8 *)(p + 0x1E8)].a, 0);
            break;
        case 3:
            func_09A67778_game_task((UnkObj_A *)p, 0, 8, 2);
            break;
        case 4:
            if ((s32)(*(u16 *)(p + 0x1E6) == D_089CC438->unk28) == 1) {
                func_09AA7480_game_task(p, 1);
                *(u8 *)(p + 0x674) |= 1;
            } else {
                func_09A677F8_game_task((UnkObj_A *)p, 0, D_09BB7711_game_task[*(u8 *)(p + 0x1E8)].a, 0);
            }
            break;
        case 5:
            func_088D5C74((UnkObj_A *)p, 0x3E9, 2, 0);
            (*(u8 *)(p + 0x1D5))++;
            break;
        }
        break;
    case 2:
        func_09A677F8_game_task((UnkObj_A *)p, 0, 0, 0);
        break;
    }
}
