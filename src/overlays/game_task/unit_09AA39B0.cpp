/* unit_09AA39B0: 0x09AA39B0-0x09AA3B70, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA39B0_game_task.
 */
#include "unk_game.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern s16 func_088D72A4(UnkObj_A *, u16, s16, u8);
extern void func_09A67E68_game_task(Unk09A652A0 *p, s16 d, s32 mode);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
void func_09AA39B0_game_task(Unk09A652A0 *p);
}

void func_09AA39B0_game_task(Unk09A652A0 *p) {
    s16 d;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        func_09A6F4C0_game_task(p, 0, 0, 0);
        p->unk410 &= ~8;
        func_088D5C74(p, 0x19D, 4, 0);
        p->unk3F4 = 0;
        return;
    case 1:
    default:
        if (func_088D6A1C(p, 0x26) == 1) {
            if (func_08864348(98.0f, &p->unk80, 0) != 0) {
                func_088D5C74(p, 0x19D, 0, 0xEE);
            }
        }
        if (func_08864348(260.0f, &p->unk80, 0) != 0) {
            if (func_0884FA5C(D_089CC438, 1) == 0) {
                func_088D72A4(p, p->unk694, -1, 0);
                switch (p->unk694) {
                case 0x99:
                case 0xE5:
                    d = 150;
                    break;
                case 0x363:
                    d = 100;
                    break;
                }
                if (func_088D6A1C(p, 0x27) == 1) {
                    d = d / 2;
                }
                func_09A67E68_game_task((Unk09A652A0 *)p, d, 0);
            }
        }
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task(p, 0, 4, 0);
        }
        break;
    }
}
