/* unit_09CBB388: 0x09CBB388-0x09CBB470, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBB388_game_sub.
 */
#include "unk_nodes.h"
#include "unk_camera.h"

/* func_09CBB388_game_sub (game_sub.ovl, ULES01213)
 *
 * Builds a capsule from the camera point (D_089CBBE4 + 0xCB0) to the given
 * point with radius 5, then tests it against each capsule of the object's
 * area list; returns 1 on the first hit, else 0. Names are hypotheses read
 * from the code. Optimized for speed.
 */

#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Src {
    Vec a;      /* 0x00 */
    Vec b;      /* 0x10 */
    f32 r;      /* 0x20 */
} Src;

typedef struct Dst {
    Vec a;      /* 0x00 */
    Vec b;      /* 0x10 */
    f32 r;      /* 0x20 */
    f32 pad[3];
    Vec d;      /* 0x30 */
    Vec c;      /* 0x40 */
    f32 len;    /* 0x50 */
    f32 pad54[3];
} Dst;

typedef struct Capsule {
    char pad0[0x10];
    f32 r;      /* 0x10 */
    char pad14[0xC];
} Capsule;

typedef struct Area {
    char pad0[0x18];
    s16 count;      /* 0x18 */
    char pad1A[2];
    Capsule *list;  /* 0x1C */
} Area;

typedef struct Obj {
    Unk089BE1D0 base;
    Area *area;     /* 0x34 */
} Obj;

extern Unk089CBBE4 *D_089CBBE4;

extern void func_09C344D8_game_sub(Src *src, Dst *dst);
extern u8 func_09C35D88_game_sub(Dst *seg, Capsule *b, Vec *out, f32 *outd, f32 r);

u8 func_09CBB388_game_sub(Obj *obj, Vec *v) {
    f32 outd;
    Src src;
    Dst seg;
    Vec out;
    Capsule *c;
    Vec *cam;
    s32 i;

    cam = (Vec *)&D_089CBBE4->unkC80[12];
    src.a.x = cam->x;
    src.a.y = cam->y;
    src.a.z = cam->z;
    src.a.w = cam->w;
    src.b.x = v->x;
    src.b.y = v->y;
    src.b.z = v->z;
    src.b.w = v->w;
    src.r = 5.0f;
    func_09C344D8_game_sub(&src, &seg);
    c = obj->area->list;
    for (i = 0; i < obj->area->count; i++, c++) {
        if (func_09C35D88_game_sub(&seg, c, &out, &outd, c->r) == 1) {
            return 1;
        }
    }
    return 0;
}
