/* unit_09B30938: 0x09B30938-0x09B30C90, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B30938_game_task.
 */
#include "unk_kinds.h"
#include "unk_stage.h"
#include "unk_quest.h"
#include "unk_game.h"

/* func_09B30938_game_task (game_task.ovl, ULES01213): state update of an
 * object by its kind byte at 0x1E8; calls virtual slot 0x88 with a state
 * chosen from the kind, the halfword at D_089CC438 + 0x6AF12 and the table
 * D_09CE4808_game_sub. Obj is a placeholder class; C++ for the virtual calls.
 */

#pragma opt_rebuildconditionals off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A62C7C *D_08A62C7C;
extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4808_game_sub[];
extern u16 D_09CE5008_game_sub[];
extern u16 D_09CE5220_game_sub[];

u16 func_0886B8DC(Unk08A62C7C *);
u8 func_0884FB38(Unk089CC438 *, s32);
void func_09B306D8_game_task(Unk089BCC44 *p);
void func_09AC7668_game_task(Unk089BCC44 *p);
void func_09AC8EE0_game_task(Unk089BCC44 *o, s32 idx, s32 a2, s32 a3);

void func_09B30938_game_task(Unk089BCC44 *p) {
    Unk089BCC44_790 *sub;
    u8 k;
    u16 w;
    s32 v;
    s32 r;
    u8 idx;

    sub = &p->unk790;
    k = p->unk1E8;
    if (k == 0x34 || k == 0x55) {
        sub->unk5C = func_0886B8DC(D_08A62C7C);
    }
    func_09B306D8_game_task(p);
    k = p->unk1E8;
    if (k == 0x34 || k == 0x55) {
        if (D_089CC438->unk6AF12 == 0x277F &&
            func_0884FB38(D_089CC438, 0x147) == 0) {
            if (D_09CE4808_game_sub[D_09A4F060->unk284] == 0xFFFF) {
                v = 0;
            } else {
                v = 1;
            }
            if (v == D_09CE5008_game_sub[4]) {
                r = 4;
            } else {
                r = D_09CE5220_game_sub[4];
                r = (r != 0xFFFF) ? r : 4;
                r = (u16)r;
            }
            p->unk29A = r;
            *(s32 *)&p->unk200.x = 0x46397800;
            p->unk200.y = 0.0f;
            *(s32 *)&p->unk200.z = 0x461DD000;
            p->unk1F4 = 0x9000;
        }
    }
    k = p->unk1E8;
    if (k == 0x35 || k == 0x59) {
        w = D_089CC438->unk6AF12;
        if (w == 0x290E) {
            if (p->unk4AE == 1) {
                p->unk274 += 0x27;
                func_09AC7668_game_task(p);
                p->unk523 = 1;
                p->unk4B5 = 0;
                p->vfunc_88(0, 0x2A, 0);
                return;
            }
        } else if (w == 0xC8D) {
            if (p->unk4AE == 1) {
                p->unk274 += 0x27;
                func_09AC7668_game_task(p);
                p->unk523 = 1;
                p->unk4B5 = 0;
                p->vfunc_88(0, 0x2B, 0);
                return;
            }
        }
    }
    if (k == 0x3D && p->unk4AE == 1) {
        p->vfunc_88(0, 0x18, 0);
        return;
    }
    idx = D_089CC438->unk6AF10;
    r = D_09CE4808_game_sub[idx];
    r = (r != 0xFFFF) ? r : idx;
    if ((u16)r == 0x16) {
        if (k == 0x33 || k == 0x54) {
            func_09AC8EE0_game_task(p, 4, 0, 0);
            p->vfunc_88(2, 0x12, 0);
        } else if (p->unk4AE == 1) {
            p->vfunc_88(0, 2, 0);
        } else {
            p->vfunc_88(0, 1, 0);
        }
    } else {
        p->vfunc_88(0, 1, 0);
    }
}
}
