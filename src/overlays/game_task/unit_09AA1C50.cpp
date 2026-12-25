/* unit_09AA1C50: 0x09AA1C50-0x09AA1DA0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA1C50_game_task.
 */
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern s32 func_088268E0(Unk089CBBEC *, char *);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_08865A64(UnkObj_A *arg0, s32 arg1);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern void func_09C92370(UnkObj_A *, s32);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
void func_09AA1C50_game_task(Unk09A652A0 *p);
}

void func_09AA1C50_game_task(Unk09A652A0 *p) {
    if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
        func_088268E0(D_089CBBEC, (char *)p + 0x64A);
    }
    p->unk2BA = 2;
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        p->unk3F4 = 0;
        func_09A6F4C0_game_task(p, 0, 0, 0);
        func_08865A64(p, 0x80000);
        p->unk410 &= ~8;
        *(u8 *)((char *)p + 0x5F0) = 0;
        *(u16 *)((char *)p + 0x692) = 0;
        p->unk690 = 1;
        func_088D5C74(p, 0x325, -2, 0);
        return;
    case 1:
        break;
    }
    if (func_08864348(104.0f, &p->unk80, 0)) {
        if (p->unk694 == 0x8B) {
            func_09C92370(p, 1);
        } else {
            func_09C92370(p, 0);
        }
    }
    if (!(p->unk80.unk10[0].unk2C & 1)) {
        func_09A67778_game_task(p, 0, 0x50, 0);
    }
}
