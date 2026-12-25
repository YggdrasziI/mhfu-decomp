/* unit_09C725B8: 0x09C725B8-0x09C72700, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C725B8_game_sub.
 */
#include "unk_ground.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_09C725B8_game_sub: returns the halfword of D_09CEB0F8_game_sub
 * selected by the low byte of idx (0 if it is zero). Takes the height from
 * obj (+0x2CC) when given, snaps pos->y above the plane found by
 * func_09C397D8_game_sub when it lies at most 18 below, or raises it by 5
 * for the area kinds 10 and 14 (byte of D_09CD3278_game_sub indexed by the
 * halfword at +0x6AF0E of D_089CC438); otherwise returns 0 and, with bit 2 of
 * flags, restores the saved position. */

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk089CC438 *D_089CC438;
extern s8 D_09CD3278_game_sub[];
extern s16 D_09CEB0F8_game_sub[];
extern Unk09D1A060 *D_09D1A060_game_sub;

s32 func_09C397D8_game_sub(Unk09D1A060 *, f32 *, Vec *);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

s16 func_09C725B8_game_sub(UnkObj_A *obj, Vec *pos, s32 idx, s32 flags) {
    f32 h;
    Vec save;
    s16 *p;

    vec_copy(&save, pos);
    p = &D_09CEB0F8_game_sub[(u8)idx];
    if (*p == 0) {
        return 0;
    }
    if (obj != 0) {
        pos->y = obj->unk2CC;
    }
    if (func_09C397D8_game_sub(D_09D1A060_game_sub, &h, pos) != 0 && h >= pos->y - 18.0f) {
        pos->y = 5.0f + h;
        return *p;
    }
    {
        s8 k = D_09CD3278_game_sub[D_089CC438->unk6AF0E];
        if (k == 10 || k == 14) {
            pos->y += 5.0f;
            return *p;
        }
    }
    if ((u16)flags & 4) {
        vec_copy(pos, &save);
    }
    return 0;
}
