/* unit_09CBFA80: 0x09CBFA80-0x09CBFCB8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBFA80_game_sub.
 */
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_camera.h"
#include "unk_game.h"

/* func_09CBFA80_game_sub (game_sub.ovl, ULES01213)
 *
 * Two-state timer: in state 0, when the timer runs out, switches to state 1
 * and plays sound 0x60 at the player position plus a randomly chosen point
 * of the info record; in state 1, plays sound 0x61 at timer 13, lowers the
 * float at 0x44 by 62.5 each frame and, when the timer runs out, goes back
 * to state 0 with a random delay. Names are hypotheses read from the code.
 */

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

typedef struct Info {
    char pad00[4];
    f32 f04;            /* 0x04 */
    char pad08[0x12 - 0x08];
    u16 count;          /* 0x12 */
    Vec *pts;           /* 0x14 */
} Info;

typedef struct Obj {
    char pad00[0x18];
    u8 b18;             /* 0x18 */
    char pad19[0x34 - 0x19];
    Info *info;         /* 0x34 */
    u8 state;           /* 0x38 */
    char pad39;
    s16 timer;          /* 0x3A */
    char pad3C[8];
    f32 f44;            /* 0x44 */
} Obj;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F0C4 *D_09A4F0C4;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern void func_08812F64(Unk089CBBE4 *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);

static inline void vec_add(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

void func_09CBFA80_game_sub(Obj *o) {
    Unk088CE05C *pl;

    pl = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    if ((s32)((D_089CC438->unk6AF14 & 1) != 0) == 0 && func_0884FA5C(D_089CC438, 0) == 1) {
        return;
    }
    switch (o->state) {
    case 0:
        if (--o->timer <= 0) {
            Vec v;
            Info *info;
            o->state++;
            o->timer = 0x10;
            func_08812F64(D_089CBBE4, 0);
            info = o->info;
            vec_add(&v, (Vec *)&pl->unk200, &info->pts[func_088900C4(D_08A631A0, 1) % info->count]);
            func_08883B54(D_08A62D8C, 6, 0x60, 0, 0x80, o->b18, &v, 9, 0, 0, 0);
        }
        break;
    case 1:
        if (--o->timer <= 0) {
            o->state = 0;
            o->timer = (func_088900C4(D_08A631A0, 1) & 0x1F) + 0x3C;
            o->f44 = o->info->f04;
        } else {
            if (o->timer == 0xD) {
                Vec v;
                Info *info = o->info;
                vec_add(&v, (Vec *)&pl->unk200, &info->pts[func_088900C4(D_08A631A0, 1) % info->count]);
                func_08883B54(D_08A62D8C, 6, 0x61, 0, 0x80, o->b18, &v, 9, 0, 0, 0);
            }
            o->f44 -= 62.5f;
        }
        break;
    }
}
