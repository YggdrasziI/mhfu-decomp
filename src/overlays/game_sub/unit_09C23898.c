/* unit_09C23898: 0x09C23898-0x09C23B20, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C23898_game_sub.
 */
#include "unk_village.h"
#include "unk_ui.h"
#include "unk_game.h"

/* func_09C23898_game_sub: dispatches on the state bytes at 0x151 / 0x153
 * of a0, calling func_09C240A0_game_sub and then func_08833290 with the
 * 0x70-byte record of D_089CC438 + 0x69BEC picked by 0x154 + D_09CF9460[0x158]. */

typedef int s32;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern u8 D_09CF9460_game_sub[];
extern void func_08833290(Unk089CBBEC *, unsigned short, u16, s32, s32);
extern void func_09C240A0_game_sub(u8, u8, u8, s8, s8, u8);
extern void func_09C23E60_game_sub(Unk09CFBBC8 *);
extern void func_09C24618_game_sub(Unk09CFBBC8 *);
extern void func_09C24730_game_sub(Unk09CFBBC8 *);
extern void func_09C253E8_game_sub(Unk09CFBBC8 *);
extern void func_09C257C8_game_sub(Unk09CFBBC8 *);

static inline void draw(Unk09CFBBC8 *a0)
{
    func_08833290(D_089CBBEC, 0x10, 2,
                  (s32)&D_089CC438->unk4A0.unk6974C[a0->unk154 + D_09CF9460_game_sub[a0->unk158]], 0);
}

void func_09C23898_game_sub(Unk09CFBBC8 *a0)
{
    s32 f;
    u8 st = a0->unk151;
    u8 sub;

    switch (st) {
    case 3:
        func_09C240A0_game_sub(a0->unk153, a0->unk154, st, a0->unk16E, a0->unk158, a0->unk160);
        draw(a0);
        break;
    case 2:
        func_09C23E60_game_sub(a0);
        break;
    case 4:
        sub = a0->unk153;
        switch (sub) {
        case 0:
            func_09C240A0_game_sub(sub, a0->unk154, st, a0->unk16E, a0->unk158, a0->unk160);
            func_09C24618_game_sub(a0);
            break;
        case 1:
            func_09C240A0_game_sub(sub, a0->unk154, st, a0->unk16E, a0->unk158, a0->unk160);
            func_09C24730_game_sub(a0);
            break;
        case 2:
            f = 1;
            if (a0->unk160 == 0) {
                if (a0->unk154 == 3) {
                    f = 0;
                }
                func_09C253E8_game_sub(a0);
            } else {
                func_09C240A0_game_sub(sub, a0->unk154, st, a0->unk16E, a0->unk158, a0->unk160);
            }
            if (f) {
                draw(a0);
            }
            break;
        case 4:
            func_09C240A0_game_sub(sub, a0->unk154, st, a0->unk16E, a0->unk158, a0->unk160);
            draw(a0);
            break;
        case 5:
            func_09C257C8_game_sub(a0);
            break;
        }
        break;
    }
}
