/* unit_09A9FF90: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A9FF90_game_task.
 */
#include "unk_objects.h"
#include "unk_main.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern void func_09A6F4C0_game_task(Unk09A652A0 *, s32, s16, s16);
extern void func_088D5C74(Unk09A652A0 *, s32, s32, s32);
extern void func_08865CEC(Unk09A652A0 *, s16);
extern u16 func_09AA6A18_game_task(Unk09A652A0 *, char *, u8 *, u8 *);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern void func_09A677F8_game_task(Unk09A652A0 *, s32, s32, s32);
extern void func_09AAA290_game_task(Unk09A652A0 *, s32);
extern s32 func_088568AC(Unk089CC438 *, u16);
extern void func_09A67778_game_task(Unk09A652A0 *, u16, s32, s32);
extern void func_09AAD0F0_game_task(Unk09A652A0 *);
extern void func_09AAA640_game_task(Unk09A652A0 *, s32);

void func_09A9FF90_game_task(Unk09A652A0 *p, s32 a1) {
    u8 hb[4];
    char buf[0x1C];
    u16 r;

    p->unk2BA = 2;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk1D7 = 0;
        func_09A6F4C0_game_task(p, 0, 0, 0);
        p->unk410 &= ~8;
        if (a1 == 0) {
            func_088D5C74(p, 0x19E, -4, 0);
            p->unk680 = 0;
            p->unk1149 = 0;
            p->unk414 = 0x3C;
        } else {
            func_088D5C74(p, 0x19E, 0, 0x42);
            p->unk414 = 0;
        }
        func_08865CEC(p, 0);
        p->unk1D6 = 0x1E;
        r = func_09AA6A18_game_task(p, buf, &hb[0], &hb[3]);
        if ((u32)(r - 0x1F) < 2) {
            p->unk46C = *(u16 *)&hb[0];
            if (r == 0x20) {
                p->unk1D7 = 1;
            }
        } else {
            p->unk46C = p->unk320;
        }
        break;
    case 1:
    default:
        if (p->unk414 > 0) {
            p->unk414--;
        }
        if (p->unk1D6 > 0) {
            p->unk1D6--;
        }
        if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
            if ((u8)func_0884FA5C(D_089CC438, 1) == 1) {
                func_09A677F8_game_task(p, 0, 6, 0);
                return;
            }
            if (a1 == 0) {
                if (!(p->unk80.unk10[0].unk2C & 1)) {
                    func_09AAA290_game_task(p, *(s8 *)&p->unk1D7);
                }
            } else {
                func_09AAA290_game_task(p, *(s8 *)&p->unk1D7);
            }
            if (p->unk1D6 == 0 && (p->unk484 & 0x2000)) {
                if (func_088568AC(D_089CC438, 0x369) != 0) {
                    func_09A67778_game_task(p, 0, 0x48, 0xC);
                }
            }
            if (p->unk414 == 0 && (p->unk484 & 0x4000)) {
                if ((s32)((p->unk614 & 1) != 0) == 0) {
                    if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) != 0) {
                        func_09AAD0F0_game_task(p);
                    }
                    func_09A677F8_game_task(p, 0, 6, 0);
                }
            }
        } else {
            func_09AAA640_game_task(p, 0);
        }
        break;
    }
}

}
