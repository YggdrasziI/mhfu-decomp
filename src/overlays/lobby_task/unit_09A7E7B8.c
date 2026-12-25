/* unit_09A7E7B8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7E7B8_lobby_task.
 */

#include "unk_shop.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    char pad0[8];
    s16 unk8;
    char padA[2];
    u16 unkC;
    char padE[2];
} Entry;

extern s32 func_09A7EA20_lobby_task(Unk09B23698 *);
extern u8 func_09A7EB10_lobby_task(Unk09B23698 *);
extern u8 func_09A7EB40_lobby_task(Unk09B23698 *);
extern s32 func_09A7EB70_lobby_task(Unk09B23698 *);
extern s32 func_09A7EE20_lobby_task(Unk09B23698 *);
extern void func_09A7EF28_lobby_task(Unk09B23698 *);
extern void func_09A7EF38_lobby_task(Unk09B23698 *);
extern s32 func_09A7F500_lobby_task(Unk09B23698 *);
extern s32 func_09A7F7E8_lobby_task(Unk09B23698 *);
extern void func_09A7FBD0_lobby_task(Unk09B23698 *);
extern void func_09A7FD08_lobby_task(Unk09B23698 *);
extern void func_09A80560_lobby_task(Unk09B23698 *, s32);
extern void func_09A80968_lobby_task(Unk09B23698 *, s32);

s32 func_09A7E7B8_lobby_task(Unk09B23698 *arg0) {
    switch (arg0->unk21) {
    case 0:
        func_09A7EF28_lobby_task(arg0);
        arg0->unk21++;
    case 1:
        switch (func_09A7EA20_lobby_task(arg0)) {
        case 0:
            *(char **)&arg0->unk8 = 0;
            arg0->unk25 = 0;
            arg0->unk26 = 0;
            func_09A7EF38_lobby_task(arg0);
            arg0->unk32 = 0;
            arg0->unk40 = 0;
            arg0->unk21 = 4;
            break;
        case 3:
            return 3;
        }
        break;
    case 4:
        if (func_09A7EB10_lobby_task(arg0) == 1) {
            arg0->unk21 = 6;
        }
        break;
    case 5:
        if (func_09A7EB40_lobby_task(arg0) == 1) {
            arg0->unk21 = 1;
        }
        break;
    case 6:
        switch (func_09A7EB70_lobby_task(arg0)) {
        case 0:
            arg0->unk44 = 1;
            func_09A7FBD0_lobby_task(arg0);
            arg0->unk21++;
            break;
        case 3:
            arg0->unk21 = 5;
            break;
        }
        break;
    case 7:
        switch (func_09A7F500_lobby_task(arg0)) {
        case 0:
            arg0->unk21++;
            break;
        case 3:
            func_09A7EF38_lobby_task(arg0);
            arg0->unk21--;
            break;
        }
        break;
    case 8:
        switch (func_09A7EE20_lobby_task(arg0)) {
        case 0:
            func_09A7FD08_lobby_task(arg0);
            func_09A7EF38_lobby_task(arg0);
            arg0->unk4C &= ~8;
            arg0->unk21 = 6;
            break;
        case 3:
            func_09A7EF38_lobby_task(arg0);
            arg0->unk4C &= ~8;
            arg0->unk21 = 6;
            break;
        }
        break;
    case 10:
        switch (func_09A7F7E8_lobby_task(arg0)) {
        case 0:
            arg0->unk4C &= ~8;
            arg0->unk21 = 6;
            break;
        case 3:
            func_09A7EF38_lobby_task(arg0);
            arg0->unk4C &= ~8;
            arg0->unk21 = 6;
            break;
        }
        break;
    }
    func_09A80560_lobby_task(arg0, 1);
    func_09A80968_lobby_task(arg0, 2);
    return 2;
}
