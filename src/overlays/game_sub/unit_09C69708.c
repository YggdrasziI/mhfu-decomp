/* unit_09C69708: 0x09C69708-0x09C6980C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C69708_game_sub.
 */
#include "unk_nodes.h"
#include "unk_ground.h"
#include "unk_game.h"

/* func_09C69708_game_sub (game_sub.ovl, ULES01213): when the object's id
 * (+0x64) equals the halfword at +0x6AF0E of D_089CC438, sets the object's
 * height from func_09C3DA00_game_sub (probe 100 above its position) plus an
 * offset chosen by the byte at +0x1E8 of its entity.
 * The global base is read into a local so that the id is compared first
 * (`bnel a0, v1`) while the global is loaded first. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Obj {
    Unk09D19760_19030_0 base;
    char pad58[0xC];
    u16 id;
} Obj;

extern Unk089CC438 *D_089CC438;
extern Unk09D1A060 *D_09D1A060_game_sub;
extern f32 func_09C3DA00_game_sub(Unk09D1A060 *a, Vec *p);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C69708_game_sub(Obj *o) {
    Vec pos;
    Unk089CC438 *g = D_089CC438;

    if (o->id == g->unk6AF0E) {
        vec_copy(&pos, (Vec *)o->base.unk10);
        pos.y += 100.0f;
        o->base.unk10[1] = func_09C3DA00_game_sub(D_09D1A060_game_sub, &pos);
        switch ((u8)((char *)o->base.unkC)[0x1E8]) {
        case 0x4B:
            o->base.unk10[1] += 50.0f;
            break;
        case 0x51:
            o->base.unk10[1] += 20.0f;
            break;
        case 0x4C:
        case 0x58:
            o->base.unk10[1] += 82.0f;
            break;
        default:
            o->base.unk10[1] += 30.0f;
            break;
        }
    }
}
