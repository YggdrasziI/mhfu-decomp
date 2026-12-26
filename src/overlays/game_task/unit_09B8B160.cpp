/* unit_09B8B160: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8B160_game_task.
 */
#include "unk_lists.h"
#include "unk_camera.h"
#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

struct Obj;

typedef struct Part {
    s32 w0;
    s32 flags;      /* 0x04 */
    char pad8[8];
    s32 w10;        /* 0x10 */
    char pad14[0xC];
    Vec pos;        /* 0x20 */
    struct Unk089BD6A4 *self; /* 0x30 */
    f32 draw[3];    /* 0x34 */
} Part;

typedef struct Obj {
    void *vtbl;
    struct Unk089BD6A4 *next; /* 0x04 */
    struct Unk089BD6A4 *prev; /* 0x08 */
    u8 bC;
    u8 kind;        /* 0x0D */
    u8 bE;
    u8 bF;
    char *owner;    /* 0x10 */
    u8 b14;
    u8 b15;
    char pad16[2];
    u16 id;         /* 0x18 */
    char pad1A[3];
    u8 b1D;
    char pad1E[8];
    u8 b26;
    char pad27[0xD];
    s32 w34;
    s32 w38;
    char pad3C[4];
    Vec pos;        /* 0x40 */
    Vec old;        /* 0x50 */
    char pad60[6];
    u16 h66;
    char pad68[0xF];
    u8 b77;
    f32 step[3];    /* 0x78 */
    Part *part;     /* 0x84 */
    char pad88[2];
    u8 b8A;
    u8 state;       /* 0x8B */
    char pad8C[4];
    s32 rx;         /* 0x90 */
    s32 ry;
    s32 rz;
    char pad9C[4];
    Vec vel;        /* 0xA0 */
    Vec acc;        /* 0xB0 */
    char padC0[2];
    s16 timer;      /* 0xC2 */
    s16 hC4;
    char padC6[0xA];
    u16 hD0;
    char padD2[0xE];
    u8 bE0;
} Obj;

extern "C" {

extern Unk089CBBE4 *D_089CBBE4;
extern void func_08812F64(Unk089CBBE4 *, s32);

static inline void dist_to(Vec *b, Vec *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

/* Distance from a to the point at +0xCA0 of g. */
static inline f32 dist_to_view(Vec *a, Unk089CBBE4 *g) {
    f32 r;

    dist_to((Vec *)&g->unkC80[8], a, &r);
    return r;
}

void Unk089BD6A4::func_09B8B160_game_task() {
    f32 d = dist_to_view(&this->unk40, D_089CBBE4);

    if (d < 500.0f) {
        func_08812F64(D_089CBBE4, 5);
    } else if (d < 1000.0f) {
        func_08812F64(D_089CBBE4, 4);
    } else if (d < 1500.0f) {
        func_08812F64(D_089CBBE4, 3);
    } else if (d < 2000.0f) {
        func_08812F64(D_089CBBE4, 2);
    } else if (d < 2500.0f) {
        func_08812F64(D_089CBBE4, 1);
    } else if (d < 3000.0f) {
        func_08812F64(D_089CBBE4, 0);
    }
}

}
