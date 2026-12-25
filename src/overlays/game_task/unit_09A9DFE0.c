/* unit_09A9DFE0: 0x09A9DFE0-0x09A9E188, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9DFE0_game_task.
 */
#include "unk_ground.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

static inline void vec_tfm3(Mtx *mtx, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

extern Unk09D1A060 *D_09D1A060;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern s32 func_09C3F640(Unk09D1A060 *, UnkObj_A *, Vec *, float *);
extern void func_09A6F4C0_game_task(UnkObj_A *, s32, s16, s16);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);

void func_09A9DFE0_game_task(char *o)
{
    Vec in;
    Vec pos;
    Vec out;
    float res;

    *(s16 *)(o + 0x2BA) = 2;
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        (*(u8 *)(o + 0x1D5))++;
        *(s32 *)(o + 0x3F4) = 0;
        func_088D5C74((UnkObj_A *)o, 0x12, 0, 0x58);
        *(s16 *)(o + 0x320) = *(s32 *)(o + 0x1F4);
        in.x = 0.0f;
        in.y = 0.0f;
        in.z = 55.0f;
        in.w = 0.0f;
        vec_tfm3((Mtx *)(o + 0x10), &in, &out);
        pos.x = *(f32 *)(o + 0x200) + out.x;
        pos.y = *(f32 *)(o + 0x204) + out.y;
        pos.z = *(f32 *)(o + 0x208) + out.z;
        pos.w = 0.0f;
        if (func_09C3F640(D_09D1A060, (UnkObj_A *)o, &pos, &res) == 1) {
            *(f32 *)(o + 0x204) = res;
        }
        in.z = 55.0f;
        vec_tfm3((Mtx *)(o + 0x10), &in, &out);
        *(f32 *)(o + 0x200) += out.x;
        *(f32 *)(o + 0x204) += out.y;
        *(f32 *)(o + 0x208) += out.z;
        func_09A6F4C0_game_task((UnkObj_A *)o, 0, 0, 0);
        break;
    case 1:
    default:
        if (*(u16 *)(o + 0xBC) & 1) break;
        func_09A677F8_game_task((UnkObj_A *)o, 0, 6, 0);
        break;
    }
}
