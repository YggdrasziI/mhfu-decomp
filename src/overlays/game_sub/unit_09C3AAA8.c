/* unit_09C3AAA8: 0x09C3AAA8-0x09C3ACDC, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C3AAA8_game_sub.
 */
#include "unk_types_boot.h"
#include "unk_ground.h"
#include "unk_game.h"
#include "unk_vec.h"
#include "unk_types_game_sub.h"

/* func_09C3AAA8_game_sub: walks the grid cells of an area and collects
 * entries (structure and names are hypotheses read from the code).
 *
 * The list end test is written (u32)e != 0xFFFFFFFF so that the -1 is
 * hoisted into a saved register after the outer guard.
 */

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk089CC438 *D_089CC438;

extern s32 func_09C3A550_game_sub(Unk09D1A060 *p, Vec *out, void *arg2, Vec *v);
extern u8 func_09C41458_game_sub(Unk09D1A060 *p, Vec *v, Vec *w, f32 f);
extern Unk09C3B6F8_1 **func_09C41690_game_sub(Unk09D1A060 *p, s32 x, s32 y);
extern u8 func_09C3B6C0_game_sub(Unk09D1A060 *p, Unk09C3B6F8_1 *e);
extern u8 func_09C3B728_game_sub(Unk09D1A060 *p, Unk09C3B6F8_1 *e, s32 n);
extern s32 func_09C3ACE0_game_sub(Unk09D1A060 *p, Vec *v, Unk09C3ACE0_2 *q, Unk09C3B6F8_1 *e);
extern void func_09C3B6F8_game_sub(Unk09D1A060 *p, Unk09C3B6F8_1 *e);

static inline void vec_copy2(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

s32 func_09C3AAA8_game_sub(Unk09D1A060 *p, Vec *v, void *arg2, Vec *hit, f32 f, u16 mask) {
    Vec tmp;
    Unk09C3ACE0_2 q;
    s32 n;
    s32 x;
    s32 y;
    Unk09C3B6F8_1 **list;
    Unk09C3B6F8_1 *e;

    if (func_09C3A550_game_sub(p, &tmp, arg2, v) < 0) {
        return 0;
    }
    if (func_09C41458_game_sub(p, &tmp, v, f) == 0) {
        return 0;
    }
    if ((s32)((D_089CC438->unk6AF14 & 2) != 0) == 1) {
        mask |= 0x4000;
    }
    p->unk254 = 0;
    p->unk228 = 0;
    n = 0;
    vec_copy2(&tmp, &q.unk0);
    vec_copy(&q.unk10, v);
    q.unk20 = f;
    for (x = p->unk8D0; x <= p->unk8D2; x++) {
        for (y = p->unk8D1; y <= p->unk8D3; y++) {
            list = func_09C41690_game_sub(p, x, y);
            for (e = *list; (u32)e != 0xFFFFFFFF; e = *++list) {
                if ((e->unk2 & mask) != 0) {
                    continue;
                }
                if (func_09C3B6C0_game_sub(p, e) == 1) {
                    continue;
                }
                if (n != 0 && func_09C3B728_game_sub(p, e, n) == 1) {
                    continue;
                }
                if (func_09C3ACE0_game_sub(p, hit, &q, e) != 0) {
                    vec_copy(&q.unk0, hit);
                    p->unk258[n] = (s32)e;
                    n++;
                }
                func_09C3B6F8_game_sub(p, e);
            }
        }
    }
    return p->unk228 != 0;
}
