/* unit_09AA3D00: 0x09AA3D00-0x09AA3E18, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA3D00_game_task.
 */
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;

extern s32 func_088268E0(Unk089CBBEC *, u16 *);
extern void func_09AA9128_game_task(UnkObj_A *);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A67778_game_task(UnkObj_A *, u16, u16, s32);
void func_09AA3D00_game_task(Unk09A652A0 *p);
}

void func_09AA3D00_game_task(Unk09A652A0 *p) {
    u8 s;

    p->unk614 |= 8;
    if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
        func_088268E0(D_089CBBEC, (u16 *)((char *)&p->unk64A));
    }
    func_09AA9128_game_task(p);
    s = p->unk1D5;
    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        func_09A6F4C0_game_task(p, 0, 0, 0);
        func_088D5C74(p, 0x3C, 4, 0);
        p->unk5C8 = 0;
        return;
    case 1:
        break;
    }
    if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
        if ((p->unk484 & 0x2000) || p->unk5C8) {
            func_09A67778_game_task(p, 0, 0x69, 0);
        }
    }
}
