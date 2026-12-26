/* unit_09A63988: 0x09A63988-0x09A63A28, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A63988_game_task.
 */
#include "unk_parts.h"
#include "unk_sound.h"
#include "unk_task.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern Unk09A4F06C *D_09A4F06C;
extern Unk08A62D90 *D_08A62D90;

extern s32 func_088CDC8C(Unk09A4F06C *arg0);
extern void func_08886098(Unk08A62D90 *o, u8 v);
extern void func_09A647C0_game_task(Unk08A62D90 *);
extern void func_09A648E0_game_task(Unk08A62D90 *, u16);
}

void Unk09A44C5C::func_09A63988_game_task() {
    Unk09A4F06C *p = D_09A4F06C;
    u16 r;

    if (p->unk88 == 0) {
        func_09A647C0_game_task(D_08A62D90);
        func_08886098(D_08A62D90, 0);
        return;
    }
    r = func_088CDC8C(p);
    if (r != 0xFFFF) {
        func_09A648E0_game_task(D_08A62D90, r);
        func_08886098(D_08A62D90, 1);
    } else {
        func_09A647C0_game_task(D_08A62D90);
        func_08886098(D_08A62D90, 0);
    }
}
