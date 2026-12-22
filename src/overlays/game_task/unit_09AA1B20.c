/* unit_09AA1B20: 0x09AA1B20-0x09AA1C50, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA1B20_game_task.
 */
#include "unk_game.h"
#include "unk_objects.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern char *D_089CBBEC;
extern s32 func_088268E0(char *, u16 *);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_08865A64(UnkObj_A *, s32);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09AAACC0_game_task(UnkObj_A *);

void func_09AA1B20_game_task(UnkObj_A *p, s32 arg1) {
    if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
        func_088268E0(D_089CBBEC, (u16 *)((char *)p + 0x64A));
    }
    p->unk2BA = 2;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 = p->unk1D5 + 1;
        *(s32 *)((char *)p + 0x3F4) = 0;
        func_09A6F4C0_game_task(p, 0, 0, 0);
        func_08865A64(p, 0x80000);
        *(u32 *)((char *)p + 0x410) &= ~8;
        p->unk414 = 0;
        p->unk1D7 = 0;
        if (arg1 == 0) {
            func_088D5C74(p, 0x324, 0, 0);
        } else {
            func_088D5C74(p, 0x326, 2, 0);
        }
        break;
    case 1:
    default:
        if (*(s8 *)((char *)p + 0x5F0) != 0) {
            if (p->unk1D7 == 0) {
                p->unk1D7 = 1;
            }
        }
        func_09AAACC0_game_task(p);
        break;
    }
}
