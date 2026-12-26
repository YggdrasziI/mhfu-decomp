/* unit_09AA3E18: 0x09AA3E18-0x09AA3F90, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA3E18_game_task.
 */
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern s32 func_088268E0(Unk089CBBEC *, char *);
extern void func_09AA9128_game_task(UnkObj_A *);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_08865CEC(UnkObj_A *arg0, s16 arg1);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A67778_game_task(UnkObj_A *, u16, u16, s32);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
void func_09AA3E18_game_task(Unk09A652A0 *p);
}

void func_09AA3E18_game_task(Unk09A652A0 *p) {
    u16 n;

    p->unk614 |= 8;
    if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
        func_088268E0(D_089CBBEC, (char *)p + 0x64A);
    }
    func_09AA9128_game_task(p);
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        func_09A6F4C0_game_task(p, 0, 0, 0);
        func_08865CEC(p, 0);
        if (p->unk324[0] != 1) {
            func_088D5C74(p, 1, 6, 0);
        }
        p->unk5C8 = 0;
        *(u16 *)((char *)p + 0x5EC) = 0;
        break;
    case 1:
    default:
        n = ++*(u16 *)((char *)p + 0x5EC);
        if (n < 0x709) {
            if ((s32)(*(u8 *)((char *)(p->unk5EE * 0x8C) + (s32)(char *)D_089CC438 + 0x30) != 0) != 0) {
                if (p->unk5C8 == 0) {
                    return;
                }
            }
        }
        if (p->unk5C8 == 1) {
            func_09A67778_game_task(p, 0, 0x6A, 0);
        } else {
            func_09A677F8_game_task(p, 0, 2, 0);
        }
        break;
    }
}
