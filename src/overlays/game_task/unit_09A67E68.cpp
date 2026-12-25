/* unit_09A67E68: 0x09A67E68-0x09A68028, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A67E68_game_task.
 */
#include "unk_ui.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern u16 D_089ACA98;
extern u16 D_089ACA9A;
extern u16 D_089ACA9C;
extern char *func_0885151C(Unk089CC438 *, u16);
extern u8 func_088307BC(Unk089CBBEC *, char *);
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern u8 func_088DAB94(UnkObj_A *, s16);
void func_09A67E68_game_task(Unk09A652A0 *p, s16 d, s32 mode);
}

void func_09A67E68_game_task(Unk09A652A0 *p, s16 d, s32 mode)
{
    s32 flag;
    u8 r;

    if ((s32)(p->unk1E6 == D_089CC438->unk28) != 0 && p->unk5F3 != 1) {
        if (d < 0) {
            if ((u8)func_088D6A1C(p, 0x1B) == 1) {
                d = d / 2;
                if (d == 0) {
                    d = -1;
                }
            } else if (mode != 1) {
                if ((u8)func_088D6A1C(p, 0x1C) == 1) {
                    d = d * 2;
                }
            }
        }
        p->unk10F2 += d;
        if (p->unk10F2 <= 0) {
            p->unk10F2 = 0;
        }
        flag = 0;
        if (p->unk60C < p->unk10F2) {
            p->unk10F2 = p->unk60C;
            flag = 1;
        }
        r = func_088DAB94(p, p->unk10F2);
        if (*(u8 *)&p->unk5F2 != r) {
            if (r < *(u8 *)&p->unk5F2) {
                func_088307BC(D_089CBBEC, func_0885151C(D_089CC438, D_089ACA98));
            } else {
                func_088307BC(D_089CBBEC, func_0885151C(D_089CC438, D_089ACA9A));
            }
            p->unk5F2 = r;
        }
        if (flag) {
            func_088307BC(D_089CBBEC, func_0885151C(D_089CC438, D_089ACA9C));
        }
    }
}
