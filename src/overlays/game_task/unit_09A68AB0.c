/* unit_09A68AB0: 0x09A68AB0-0x09A68CB0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A68AB0_game_task.
 */
#include "unk_objects.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

extern s32 D_08A62C68;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern u8 func_088DAC58(Unk09A652A0 *);
extern s32 func_08830F74(Unk089CBBEC *);
extern u8 func_088DACA4(Unk09A652A0 *);

void func_09A68AB0_game_task(Unk09A652A0 *a0)
{
    s32 s0 = D_08A62C68;

    if (a0->unk1E8 == 1 || a0->unk1E8 == 5) {
        if (a0->unk280 == 2 || a0->unk298 == 6 || (u8)func_088DAC58(a0) == 1 ||
            (u8)func_08830F74(D_089CBBEC) == 1) {
            a0->unk614 &= ~0x8000;
            return;
        }
        if (D_089CC438->unk6ADE5 == 1) {
            if ((s32)((a0->unk614 & 0x8000) != 0) == 0) {
                if ((*(u32 *)&a0->unk480 & 0x200) && a0->unk11B0 >= 10) {
                    a0->unk614 |= 0x8000;
                    a0->unk111C &= ~0x2000;
                    return;
                }
            } else {
                if ((*(u32 *)&a0->unk480 & 0x200) && a0->unk11B0 >= 10) {
                    return;
                }
            }
        } else {
            if ((s32)((a0->unk614 & 0x8000) != 0) == 0) {
                if (a0->unk324[0] == 0x3E9 && (s0 & 0x100) && (s0 & 0xF0)) {
                    a0->unk614 |= 0x8000;
                    return;
                }
            } else {
                if ((s0 & 0x100) && (s32)((a0->unk410 & 8) != 0) == 1) {
                    return;
                }
            }
        }
    }
    if ((u8)func_088DACA4(a0) == 1 && a0->unk564 == 0 &&
        (s32)((a0->unk614 & 0x1000) != 0) == 0) {
        a0->unk614 |= 0x8000;
        return;
    }
    a0->unk614 &= ~0x8000;
}
