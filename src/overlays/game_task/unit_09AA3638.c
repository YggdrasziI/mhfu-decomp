/* unit_09AA3638: 0x09AA3638-0x09AA39B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA3638_game_task.
 */
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;

extern Unk089CC438 *D_089CC438;
extern char *D_089CBBEC;
extern char *D_08A631A0;
extern void func_088D5C74(char *, s32, s32, s32);
extern void func_09A6F4C0_game_task(char *obj, s32 arg1, s16 a, s16 b);
extern void func_09AAADF0_game_task(char *);
extern s32 func_088D6A1C(char *, s32);
extern s32 func_088D6A54(char *, s32);
extern u16 func_088900C4(char *, s32);
extern u8 func_08830728(char *, s8, s16, s32);
extern u8 func_0884FA5C(char *, s32);
extern s32 func_088D72A4(char *, u16, s16, s32);
extern void func_09A677F8_game_task(char *, s32, s32, s32);

void func_09AA3638_game_task(char *p, s32 mode) {
    u16 step;
    s32 lim;
    u8 flag;

    step = 1;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        func_09A6F4C0_game_task(p, 0, 0, 0);
        if (mode == 0) {
            step = 5;
            func_088D5C74(p, 0x1A5, 2, 0);
        } else {
            func_088D5C74(p, 0x1A9, 4, 0);
            if ((s32)(*(u16 *)(p + 0x1E6) == D_089CC438->unk28) == 1) {
                func_09AAADF0_game_task(p);
            }
            switch (*(u16 *)(p + 0x694)) {
            case 0x9D:
                step = 0xC;
                break;
            case 0x9E:
                step = 0xC;
                break;
            case 0x9F:
                step = 8;
                break;
            case 0xA0:
                step = 8;
                break;
            }
        }
        if ((s32)(*(u16 *)(p + 0x1E6) == D_089CC438->unk28) == 1) {
            if (func_0884FA5C((char *)D_089CC438, 1) == 0) {
                lim = 0;
                if ((u8)func_088D6A1C(p, 0x8E) == 1) {
                    if ((func_088900C4(D_08A631A0, 1) & 3) == 0) {
                        lim = 1;
                    }
                }
                if ((u8)func_088D6A1C(p, 0x8F) == 1) {
                    if ((func_088900C4(D_08A631A0, 1) & 1) == 0) {
                        lim = 1;
                    }
                }
                if (func_088900C4(D_08A631A0, 1) % step <= lim) {
                    flag = 1;
                    if ((u8)func_088D6A1C(p, 0x8C) == 1 && (func_088900C4(D_08A631A0, 1) & 3) == 0) {
                        flag = 0;
                    } else if ((u8)func_088D6A1C(p, 0x8D) == 1 && (func_088900C4(D_08A631A0, 1) & 1) == 0) {
                        flag = 0;
                    } else if (*(u8 *)(p + 0x1E8) == 8 && (func_088900C4(D_08A631A0, 1) & 3) == 0) {
                        flag = 0;
                    } else if (func_088D6A1C(p, 0xBA) != 0 && (func_088900C4(D_08A631A0, 1) & 1) == 0) {
                        flag = 0;
                    } else if (func_088D6A54(p, 0xC) != 0 && (func_088900C4(D_08A631A0, 1) & 3) == 0) {
                        flag = 0;
                    }
                    if (flag == 1) {
                        func_08830728(D_089CBBEC, 1, 0xE, *(s16 *)(p + 0x694));
                        func_088D72A4(p, *(u16 *)(p + 0x694), -1, 0);
                    }
                }
            }
        }
        *(s32 *)(p + 0x3F4) = 0;
        return;
    case 1:
        break;
    }
    if (!(*(u16 *)(p + 0xBC) & 1)) {
        func_09A677F8_game_task(p, 0, 4, 0);
    }
}
