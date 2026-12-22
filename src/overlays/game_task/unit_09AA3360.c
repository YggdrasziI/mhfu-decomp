/* unit_09AA3360: 0x09AA3360-0x09AA34B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA3360_game_task.
 */
#include "unk_game.h"

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;

extern Unk089CC438 *D_089CC438;
extern char *D_08A631A0;
extern void func_09AAADD0_game_task(char *);
extern void func_088D5C74(char *, s32, s32, s32);
extern s32 func_088D6A54(char *, u8);
extern u16 func_088900C4(char *, s32);
extern void func_09A677F8_game_task(char *, s32, s32, s32);

void func_09AA3360_game_task(char *p) {
    *(s16 *)(p + 0x35E) = 3;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
        if (*(u16 *)(p + 0x324) != 1) {
            func_088D5C74(p, 1, -6, 0);
        }
        *(u8 *)(p + 0x552) = 0x3C;
        if (*(u8 *)(p + 0x5EF) < 7) {
            *(u8 *)(p + 0x5EF) = *(u8 *)(p + 0x5EF) + 1;
            if (func_088D6A54(p, 0xE) == 0 && *(u8 *)(p + 0x5EF) >= 4 &&
                (func_088900C4(D_08A631A0, 1) & 1)) {
                *(u8 *)(p + 0x5EF) = 7;
                func_09AAADD0_game_task(p);
            }
        } else {
            *(u8 *)(p + 0x5EF) = 7;
            func_09AAADD0_game_task(p);
        }
        *(s32 *)(p + 0x414) = 0x3C;
        if ((s32)(*(u16 *)(p + 0x1E6) == D_089CC438->unk28) == 0) {
            *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
        }
        break;
    case 1:
    default:
        if (*(u8 *)(p + 0x552) == 0) {
            func_09A677F8_game_task(p, 0, 2, 0);
        }
        break;
    case 2:
        break;
    }
}
