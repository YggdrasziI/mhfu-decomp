/* unit_09A99C18: 0x09A99C18-0x09A99ED8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A99C18_game_task.
 */
#include "unk_game.h"

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;

extern Unk089CC438 *D_089CC438;
extern char *D_08A631A0;
extern void func_09A99ED8_game_task(char *);
extern u16 func_09A99FD0_game_task(char *);
extern void func_09AAADD0_game_task(char *);
extern void func_088D5C74(char *, s32, s32, s32);
extern s32 func_088D6A54(char *, u8);
extern u16 func_088900C4(char *, s32);
extern s32 func_08864348(float, char *, s32);
extern void func_09A67778_game_task(char *, u16, s32, s32);
extern void func_09A677F8_game_task(char *, s32, s32, s32);

void func_09A99C18_game_task(char *p) {
    *(s16 *)(p + 0x35E) = 3;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
        func_09A99ED8_game_task(p);
        if (*(u16 *)(p + 0x324) != 0x33) {
            func_088D5C74(p, 0x33, 4, 0);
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
        *(s8 *)(p + 0x1149) = 0;
        break;
    case 1:
        func_09A99ED8_game_task(p);
        if ((s32)(*(u16 *)(p + 0x1E6) == D_089CC438->unk28) == 1) {
            if (func_09A99FD0_game_task(p) == 0xFFFF) {
                *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
                func_088D5C74(p, 0x36, 4, 0);
                *(s8 *)(p + 0x1149) = 1;
            } else if (*(u8 *)(p + 0x552) == 0) {
                func_09A67778_game_task(p, 5, 0, 0);
                *(s8 *)(p + 0x1149) = 2;
            }
        } else {
            s8 f = *(s8 *)(p + 0x1149);
            if (f == 1) {
                *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
                func_088D5C74(p, 0x36, 4, 0);
            } else if (f == 2) {
                func_09A67778_game_task(p, 5, 0, 0);
            }
        }
        break;
    case 2:
        if ((u8)func_08864348(114.0f, p + 0x80, 0)) {
            *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
            *(s16 *)(p + 0x1138) = 0;
        } else {
            func_09A99ED8_game_task(p);
        }
        break;
    case 3:
        if (!(*(u16 *)(p + 0xBC) & 1)) {
            *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
            func_088D5C74(p, 1, -6, 0);
            if ((s32)(*(u16 *)(p + 0x1E6) == D_089CC438->unk28) == 0) {
                *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
            }
        }
        break;
    case 5:
        break;
    case 4:
    default:
        if (*(u8 *)(p + 0x552) == 0) {
            func_09A677F8_game_task(p, 0, 2, 0);
        }
        break;
    }
}
