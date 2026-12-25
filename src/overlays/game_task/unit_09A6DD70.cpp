/* unit_09A6DD70: 0x09A6DD70-0x09A6DEC0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6DD70_game_task.
 */
#include "unk_objects.h"
#include "unk_main.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef short s16;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern u8 func_088DACA4(Unk09A652A0 *);
extern u8 func_08865CB8(Unk09A652A0 *, s32, s32);
extern void func_09AAD0F0_game_task(Unk09A652A0 *);
extern void func_09A6CE38_game_task(Unk09A652A0 *);

u8 func_09A6DD70_game_task(Unk09A652A0 *p, s16 a1, s16 a2) {
    if ((s32)(p->unk1E6 == D_089CC438->unk28) == 0) {
        return 0;
    }
    p->vfunc_68(-a1);
    if (a2 != 0) {
        p->unk41C = p->unk2E4;
    }
    if (p->unk2E4 <= 0) {
        p->unk41C = 0;
        if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) != 0) {
            if ((p->unk1E6 == D_089CC438->unk28) == 1 && (u8)func_088DACA4(p) == 1) {
                func_09AAD0F0_game_task(p);
            }
        }
        if (p->unk280 != 2) {
            func_09A6CE38_game_task((Unk09A652A0 *)p);
            return 1;
        }
        if ((u8)func_08865CB8(p, 0, 9) == 0) {
            p->vfunc_6C(0, 9, 0);
        }
    }
    return 0;
}

}
