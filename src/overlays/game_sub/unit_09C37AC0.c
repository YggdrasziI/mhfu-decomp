/* unit_09C37AC0: 0x09C37AC0-0x09C37B68, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C37AC0_game_sub.
 */

/* func_09C37AC0_game_sub: builds a capsule shape (type 0) from two points
 * and the radius of a shape description (VFPU code in asm blocks). Structure
 * and member names are hypotheses read from the code.
 */
#include "unk_records.h"
#include "unk_types_game_sub.h"
#include "unk_vec.h"

typedef int s32;
typedef float f32;

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

s32 func_09C37AC0_game_sub(f32 *a, f32 *b, UnkRec28_B *d, Unk09C37798_2 *out) {
    Vec *v;

    out->unk30 = d->unkC;
    v = &out->unk10;
    vec_set(v, a[0], a[1], a[2], 1.0f);
    vec_set(v + 1, b[0], b[1], b[2], 1.0f);
    out->unk0 = 0;
    return 1;
}
