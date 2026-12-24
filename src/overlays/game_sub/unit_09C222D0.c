/* unit_09C222D0: 0x09C222D0-0x09C224C0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C222D0_game_sub.
 */
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

/* func_09C222D0_game_sub: input handler of a two-state sub-menu (state byte
 * at +0x152), driven by the button word returned by func_0884FB6C. */

typedef signed char s8;
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern s32 D_09A0FDC4;
extern Unk09B22D70 *D_09B22D70;
extern s32 D_09CFB898_game_sub;
extern s32 func_0884FB6C(Unk089CC438 *);
extern void func_09A78A40(s32);
extern void func_09A78A50(s32);
extern void func_09A7BA50(Unk09B22D70 *, s32);
extern s32 func_09C1B8C0_game_sub(s32, s8 *, s32);
extern void func_09C1B788_game_sub(s32, s32, s32);
extern void func_09C1F3D8_game_sub(s32, s32);

s32 func_09C222D0_game_sub(char *p)
{
    u16 b;

    b = func_0884FB6C(D_089CC438);
    *(s8 *)(p + 0x157) |= 8;
    switch (*(u8 *)(p + 0x152)) {
    case 0:
        if (*(u8 *)(p + 0x160) == 1) {
            ((char *)D_089CBBEC)[0x1190] = 0;
            **(s8 **)(p + 0x1F4) |= 0x10;
            *(u8 *)(p + 0x151) = 5;
            func_09A78A40(D_09A0FDC4);
            return 0;
        }
        *(u8 *)(p + 0x156) = 0x18;
        *(u8 *)(p + 0x166) = 1;
        *(u8 *)(p + 0x152) = 1;
        break;
    case 1:
        *(s8 *)(p + 0x157) |= 0x10;
        if (b & 0x4000) {
            if (*(u8 *)(p + 0x166) == 0) {
                ((char *)D_089CBBEC)[0x1190] = 0;
                **(s8 **)(p + 0x1F4) |= 0x20;
                func_09A78A50(D_09A0FDC4);
                func_09C1B8C0_game_sub(D_09CFB898_game_sub, *(s8 **)(p + 0x1F4), 0);
                func_09C1B788_game_sub(D_09CFB898_game_sub, *(u8 *)(p + 0x154), 0);
                func_09C1F3D8_game_sub(D_09CFB898_game_sub, (**(s8 **)(p + 0x1F4) & 0x40) != 0);
                *(u8 *)(p + 0x151) = 5;
                return 0;
            }
            *(s8 *)(p + 0x157) &= ~0x10;
            *(u8 *)(p + 0x156) = 0x26;
            *(u8 *)(p + 0x151) = 3;
            return 3;
        } else if (b & 0x2000) {
            *(s8 *)(p + 0x157) &= ~0x10;
            *(u8 *)(p + 0x156) = 0x26;
            *(u8 *)(p + 0x151) = 3;
            return 3;
        } else if (b & 0x80) {
            if (*(u8 *)(p + 0x166) != 0) {
                func_09A7BA50(D_09B22D70, 1);
                *(u8 *)(p + 0x166) = 0;
            }
        } else if (b & 0x20) {
            if (*(u8 *)(p + 0x166) != 1) {
                func_09A7BA50(D_09B22D70, 1);
                *(u8 *)(p + 0x166) = 1;
            }
        }
        break;
    }
    return 2;
}
