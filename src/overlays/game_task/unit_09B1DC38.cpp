/* unit_09B1DC38: 0x09B1DC38-0x09B1DFA0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1DC38_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_stage.h"
#include "unk_game.h"

/* func_09B1DC38_game_task (game_task.ovl, ULES01213): resets a few fields,
 * refreshes the halfwords at 0x2E4/0x41E, sets up kinds 0x43/0x57 from the
 * global state, selects the initial animation through virtual slot 0x88 when
 * the second argument is zero, calls virtual slot 0xF4 and sets the flag bits
 * at 0x2B8 by kind. VObj is a placeholder class.
 */
#pragma opt_rebuildconditionals off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern "C" u16 D_09CE4808_game_sub[];
extern "C" u16 D_09CE5008_game_sub[];
extern "C" u16 D_09CE5220_game_sub[];

extern "C" s32 func_09AC9020_game_task(Unk09AC46B0 *a0, s16 a1);
extern "C" void func_09AC8EE0_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
extern "C" u8 func_0884FB38(Unk089CC438 *, s32);

static inline s32 is_set(s32 i) {
    if (D_09CE4808_game_sub[i] == 0xFFFF) {
        return 0;
    }
    return 1;
}

/* D_09CE5008_game_sub[63] and D_09CE5220_game_sub[63] are separate symbols of the split. */
static inline u16 get_529E(void) {
    s32 r = D_09CE5220_game_sub[63];
    r = (r != 0xFFFF) ? r : 0x3F;
    return r;
}

static inline u16 lookup(u16 i) {
    s32 r = D_09CE4808_game_sub[i];
    r = (r != 0xFFFF) ? r : i;
    return r;
}

extern "C" void func_09B1DC38_game_task(Unk089BCB48 *p, s32 a1) {
    Unk089BCB48_790 *sub;
    s16 v;
    u16 n;
    s32 k;

    p->unk4B6 = 0;
    p->unk280 = 0;
    sub = &p->unk790;
    v = func_09AC9020_game_task(p, 0);
    p->unk2E4 = v;
    p->unk41E = v;
    sub->unk49 = 0;
    sub->unk68 = 0;
    sub->unk6B = 0;
    p->unk4B5 = 1;
    p->unk2A0 = 1500.0f;
    p->unk4B0 = 1.0f;
    if (p->unk1E8 == 0x43) {
        p->unk4AE = p->unk4BC % 3;
    }
    if (p->unk1E8 == 0x43 || p->unk1E8 == 0x57) {
        switch (D_089CC438->unk6AF12) {
        case 0x2849:
            if (func_0884FB38(D_089CC438, 0x14C) == 0) {
                k = is_set(D_09A4F060->unk284);
                if (k == D_09CE5008_game_sub[63]) {
                    n = 0x3F;
                } else {
                    n = get_529E();
                }
                p->unk29A = n;
                p->unk200.x = 10100.0f;
                p->unk200.y = 1500.0f;
                p->unk200.z = 6580.0f;
                p->unk1F4 = 0;
                p->unk280 = 2;
                p->unk2A0 = 1500.0f;
                p->unk529 = 5;
            }
            break;
        }
    }
    if ((s16)a1 == 0) {
        if (lookup(D_089CC438->unk6AF10) == 0x16) {
            func_09AC8EE0_game_task(p, 0x23, 0, 0);
            p->vfunc_88(3, 0x11, 0);
        } else if (p->unk4AE == 0) {
            if (p->unk1E8 == 0x42 || p->unk1E8 == 0x49) {
                func_09AC8EE0_game_task(p, 0x23, 0, 0);
                p->vfunc_88(3, 0x11, 0);
            } else {
                func_09AC8EE0_game_task(p, 1, 0, 0);
                p->vfunc_88(0, 1, 0);
            }
        } else {
            func_09AC8EE0_game_task(p, 1, 0, 0);
            p->vfunc_88(0, 1, 0);
        }
    }
    p->vfunc_F4();
    sub->unk6C = p->unk57C[2].unk6;
    p->unk2B8 = 0;
    switch (p->unk1E8) {
    case 0x30:
    case 0x56:
        p->unk2B8 |= 6;
        break;
    default:
    case 0x42:
    case 0x49:
        p->unk2B8 |= 7;
        break;
    case 0x43:
    case 0x57:
        p->unk2B8 = 0;
        break;
    }
}
