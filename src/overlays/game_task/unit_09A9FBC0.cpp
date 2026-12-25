/* unit_09A9FBC0: 0x09A9FBC0-0x09A9FCC0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9FBC0_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef signed short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed int s32;
typedef unsigned int u32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A703A8_game_task(char *);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
void func_09A9FBC0_game_task(Unk09A652A0 *p);
}

void func_09A9FBC0_game_task(Unk09A652A0 *p)
{
    u8 s;
    p->unk2BA = 2;
    p->unk410 &= ~1;
    s = p->unk1D5;
    if (s == 2) {
        return;
    }
    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        if ((s32)(p->unk1E6 == D_089CC438->unk28) == 0) {
            p->unk1D5 = 2;
        }
        func_09A6F4C0_game_task(p, 0, 0, 0);
        p->unk3F4 = 0;
        func_088D5C74(p, 0x1AA, -6, 0);
        func_09A703A8_game_task((char *)p);
        p->unk1144 = 0;
        p->unk1146 = 0;
        p->unk10FA = 0;
        p->unk440 = 0;
        p->unk110E = 0;
        p->unk1112 = 0;
        break;
    case 1:
    default:
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            func_09A67778_game_task(p, 0, 0x34, 0);
        }
        break;
    }
}
