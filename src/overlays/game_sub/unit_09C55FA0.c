/* unit_09C55FA0: 0x09C55FA0-0x09C56560, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C55FA0_game_sub.
 */
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_game.h"

/* game_sub.ovl 0x09C55FA0
 *
 * func_09C55FA0_game_sub: reads four signed bytes from four tables of five
 * pointers per row (row = byte 0x4E0, element = halfword 0x536/0x540/0x53C/
 * 0x53E), builds a flag set from func_08851CC8, then plays one entry
 * (func_08883B54) chosen by arg1. D_089A9450/54/58 are D_089A9448 + 8/12/16
 * (separate symbols in the split). The first table row goes through the local
 * pointer p (sets the a1/a2 registers of the first read).
 */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern char *D_089A9448[];
extern char *D_089A9450[];
extern char *D_089A9454[];
extern char *D_089A9458[];
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A62D8C *D_08A62D8C;
extern u8 func_08851CC8(Unk089CC438 *, s32);
extern u8 func_08865BAC(UnkObj_A *);
extern s32 func_08866284(UnkObj_A *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, char *, s32, s32, s32, u8);

s32 func_09C55FA0_game_sub(char *arg0, s32 arg1) {
    s8 a;
    s8 d;
    s8 c;
    s8 b;
    s32 ret;
    s8 flags;
    s32 v;
    char *p;

    p = *(char **)((char *)D_089A9448 + *(u8 *)(arg0 + 0x4E0) * 20);
    a = p[*(u16 *)(arg0 + 0x536)];
    ret = 0;
    d = (*(char **)((char *)D_089A9458 + *(u8 *)(arg0 + 0x4E0) * 20))[*(u16 *)(arg0 + 0x540)];
    c = (*(char **)((char *)D_089A9450 + *(u8 *)(arg0 + 0x4E0) * 20))[*(u16 *)(arg0 + 0x53C)];
    b = (*(char **)((char *)D_089A9454 + *(u8 *)(arg0 + 0x4E0) * 20))[*(u16 *)(arg0 + 0x53E)];
    flags = 0;
    if ((s32)((*(s32 *)((char *)D_08A631A0 + 0xF80000 - 0x5A84) & 1) != 0) == 1 &&
        (s32)(*(u16 *)(arg0 + 0x1E6) == D_089CC438->unk28) == 0) {
        if (func_08851CC8(D_089CC438, 0) == 1) {
            flags |= 1;
        }
        if (func_08851CC8(D_089CC438, 4) == 1) {
            flags |= 2;
        }
        if (func_08851CC8(D_089CC438, 3) == 1) {
            flags |= 4;
        }
        if (func_08851CC8(D_089CC438, 5) == 1) {
            flags |= 8;
        }
    }
    if ((func_08865BAC((UnkObj_A *)arg0) & 0xFF) == 1) {
        switch (arg1) {
        case 0:
            if (!(flags & 1)) {
                if (a != c && c != 0) {
                    v = c * 2 + (func_088900C4(D_08A631A0, 1) & 1);
                    ret = func_08883B54(D_08A62D8C, 1, v, 0, func_08866284((UnkObj_A *)arg0), 0, arg0 + 0x200,
                                        *(s32 *)(arg0 + 0x408), *(s32 *)(arg0 + 0x40C), 0, 0);
                }
                if (a != d && c != d && d != 0) {
                    v = d * 2 + (func_088900C4(D_08A631A0, 1) & 1);
                    ret = func_08883B54(D_08A62D8C, 1, v, 0, func_08866284((UnkObj_A *)arg0), 0, arg0 + 0x200,
                                        *(s32 *)(arg0 + 0x408), *(s32 *)(arg0 + 0x40C), 0, 0);
                }
            }
            if (a != 0) {
                v = a * 2 + (func_088900C4(D_08A631A0, 1) & 1);
                ret = func_08883B54(D_08A62D8C, 1, v, 0, func_08866284((UnkObj_A *)arg0), 0, arg0 + 0x200,
                                    *(s32 *)(arg0 + 0x408), *(s32 *)(arg0 + 0x40C), 0, 0);
            }
            break;
        case 2:
            if (c == 0 || c == a || ((flags & 1) && a != 0) || ((flags & 2) && b != 0)) {
                break;
            }
            v = c * 2 + (func_088900C4(D_08A631A0, 1) & 1);
            ret = func_08883B54(D_08A62D8C, 1, v, 0, func_08866284((UnkObj_A *)arg0), 0, arg0 + 0x200,
                                *(s32 *)(arg0 + 0x408), *(s32 *)(arg0 + 0x40C), 0, 0);
            break;
        case 4:
            if (d == 0 || d == c || d == a || ((flags & 1) && a != 0) || ((flags & 2) && b != 0) ||
                ((flags & 4) && c != 0)) {
                break;
            }
            v = d * 2 + (func_088900C4(D_08A631A0, 1) & 1);
            ret = func_08883B54(D_08A62D8C, 1, v, 0, func_08866284((UnkObj_A *)arg0), 0, arg0 + 0x200,
                                *(s32 *)(arg0 + 0x408), *(s32 *)(arg0 + 0x40C), 0, 0);
            break;
        case 3:
            if (b == 0 || ((flags & 1) && a != 0)) {
                break;
            }
            p = *(char **)((char *)D_089A9448 + *(u8 *)(arg0 + 0x4E0) * 20 + arg1 * 4);
            v = p[*(u16 *)(arg0 + 0x53E)] * 2 + (func_088900C4(D_08A631A0, 1) & 1);
            ret = func_08883B54(D_08A62D8C, 1, v, 0, func_08866284((UnkObj_A *)arg0), 0, arg0 + 0x200,
                                *(s32 *)(arg0 + 0x408), *(s32 *)(arg0 + 0x40C), 0, 0);
            break;
        }
    }
    return ret;
}
