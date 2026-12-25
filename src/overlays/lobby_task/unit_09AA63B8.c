/* unit_09AA63B8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA63B8_lobby_task.
 */
#include "unk_shop.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;

extern s32 func_08850868(Unk089CC438 *, u16);
extern void func_09AA1438_lobby_task(Unk09B23698 *);
extern s32 func_09AA5D20_lobby_task(Unk09B23698 *, u8, u16);

void func_09AA63B8_lobby_task(Unk09B23698 *arg0) {
    Unk09B23698_6C *e = &arg0->unk10[arg0->unk40];

    func_08850868(D_089CC438, func_09AA5D20_lobby_task(arg0, e->unkA, e->unkC));
    func_09AA1438_lobby_task(arg0);
}
