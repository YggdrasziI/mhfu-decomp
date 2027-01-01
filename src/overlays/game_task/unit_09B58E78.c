/* unit_09B58E78: 0x09B58E78-0x09B58F88, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B58E78_game_task.
 * Unk09AC46B0 is a placeholder layout; field names are their offsets.
 */

#include "unk_objects.h"

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_08865E40(Unk09AC46B0 *);
extern void func_09AC5228_game_task(Unk09AC46B0 *, s32, s32, s32);
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern void func_09AC8DE0_game_task(Unk09AC46B0 *, s32 *);
extern void func_09B585A0_game_task(Unk09AC46B0 *);

static inline u8 test_bit0(Unk09AC46B0 *p)
{
    return (p->unk80.unk10[0].unk2C & 1) ? 1 : 0;
}

void func_09B58E78_game_task(Unk09AC46B0 *p, s8 side)
{
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk280 = 2;
        func_08865E40(p);
        func_09AC5228_game_task(p, 10, 0, 0);
        break;
    case 1:
        if (func_08864348(40.0f, &p->unk80, 0) != 0) {
            p->unk1D5++;
            if (side == 0) {
                p->unk240.y = 30.0f;
                p->unk250.y = -0.8f;
                p->unk240.z = -30.0f;
            } else {
                p->unk240.y = 32.0f;
                p->unk250.y = -0.8f;
                p->unk240.z = -40.0f;
            }
        }
        break;
    case 2:
        func_09AC8DE0_game_task(p, &p->unk1F0);
        if (!test_bit0(p)) {
            func_09B585A0_game_task(p);
        }
        break;
    }
}
