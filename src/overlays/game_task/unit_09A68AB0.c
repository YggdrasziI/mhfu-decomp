/* unit_09A68AB0: 0x09A68AB0-0x09A68CB0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A68AB0_game_task.
 */
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

typedef struct Obj {
    char pad0[0x1E8];
    u8 b1E8;
    char pad1[0x97];
    u8 b280;
    char pad2[0x17];
    u8 b298;
    char pad3[0x8B];
    u16 h324;
    char pad4[0xEA];
    u32 f410;
    char pad5[0x6C];
    u32 f480;
    char pad6[0xE0];
    u8 b564;
    char pad7[0xAF];
    u32 f614;
    char pad8[0xB04];
    u32 f111C;
    char pad9[0x90];
    u32 f11B0;
} Obj;

extern s32 D_08A62C68;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern u8 func_088DAC58(Obj *);
extern s32 func_08830F74(Unk089CBBEC *);
extern u8 func_088DACA4(Obj *);

void func_09A68AB0_game_task(Obj *a0)
{
    s32 s0 = D_08A62C68;

    if (a0->b1E8 == 1 || a0->b1E8 == 5) {
        if (a0->b280 == 2 || a0->b298 == 6 || (u8)func_088DAC58(a0) == 1 ||
            (u8)func_08830F74(D_089CBBEC) == 1) {
            a0->f614 &= ~0x8000;
            return;
        }
        if (D_089CC438->unk6ADE5 == 1) {
            if ((s32)((a0->f614 & 0x8000) != 0) == 0) {
                if ((a0->f480 & 0x200) && a0->f11B0 >= 10) {
                    a0->f614 |= 0x8000;
                    a0->f111C &= ~0x2000;
                    return;
                }
            } else {
                if ((a0->f480 & 0x200) && a0->f11B0 >= 10) {
                    return;
                }
            }
        } else {
            if ((s32)((a0->f614 & 0x8000) != 0) == 0) {
                if (a0->h324 == 0x3E9 && (s0 & 0x100) && (s0 & 0xF0)) {
                    a0->f614 |= 0x8000;
                    return;
                }
            } else {
                if ((s0 & 0x100) && (s32)((a0->f410 & 8) != 0) == 1) {
                    return;
                }
            }
        }
    }
    if ((u8)func_088DACA4(a0) == 1 && a0->b564 == 0 &&
        (s32)((a0->f614 & 0x1000) != 0) == 0) {
        a0->f614 |= 0x8000;
        return;
    }
    a0->f614 &= ~0x8000;
}
