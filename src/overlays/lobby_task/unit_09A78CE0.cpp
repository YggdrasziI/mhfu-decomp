/* unit_09A78CE0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A78CE0_lobby_task.
 */
#include "unk_task.h"
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_game.h"

#pragma exceptions off

/* Same walk as func_09A78B38_lobby_task on another list (step at +0x24); returns 1
 * at the end of the list.
 */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct Quad {
    u16 a, b, c, d;
} Quad;

typedef struct Ent {
    u16 id;
    Quad *list;
} Ent;

extern "C" {

extern Unk08A62D8C *D_08A62D8C;
extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern Quad D_09B03D60_lobby_task[];
extern Quad D_09B03D98_lobby_task[];
extern Quad D_09B03DD0_lobby_task[];
extern Quad D_09B03E08_lobby_task[];

extern u8 func_08881970(Unk08A62D8C *);
extern u16 func_088C722C(Unk09A4F060 *, s32, u16);
extern void func_088854C4(Unk08A62D8C *, s32, s32);
extern s32 func_088808DC(Unk08A62D8C *, s32, s32, s32, s32);
extern void func_08883268(Unk08A62D8C *, s32);

s32 Unk09A0FDC4::func_09A78CE0_lobby_task() {
    Ent tbl[6] = {
        { 0x42, D_09B03D60_lobby_task },
        { 0x8B, D_09B03D60_lobby_task },
        { 0x0D, D_09B03D98_lobby_task },
        { 0x2E, D_09B03DD0_lobby_task },
        { 0x55, D_09B03E08_lobby_task },
        { 0x11, D_09B03DD0_lobby_task },
    };
    u16 idx;
    Quad *e;

    func_088854C4(D_08A62D8C, 0, 0);
    if ((u8)func_08881970(D_08A62D8C) == 0) {
        idx = func_088C722C(D_09A4F060, 0, D_089CC438->unk6AF0E);
        e = tbl[idx].list;
        e += this->unk24;
        if (e->a != 0xFFFF) {
            func_088854C4(D_08A62D8C, e->a, 0);
            if (e->b != 0xFFFF) {
                func_088808DC(D_08A62D8C, e->a, e->b, e->c, e->d);
            } else {
                func_08883268(D_08A62D8C, e->a);
            }
            this->unk24 += 1;
        } else {
            this->unk24 = 0;
            return 1;
        }
    }
    return 0;
}

}
