/* unit_09B5E790: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5E790_game_task.
 *
 * func_09B5E790_game_task: step machine on the byte at 0x1D5. Step 0 clears
 * 0x280 and calls func_09AC5228_game_task; step 1 turns the angle at 0x1F4
 * towards the target at 0x5D0 (at most 0x40 per call), moves the position at
 * 0x200 by a vector of length 80 rotated by that angle and counts the float at
 * 0x76C down by 80, calling virtual slot 0x88 when it runs out; step 2 waits
 * for the flag at 0x6DB. VObj is a placeholder class; names are hypotheses
 * read from the code.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

typedef struct IVec {
    s32 x, y, z;
} __attribute__((aligned(16))) IVec;

/* Placeholder class: only virtual slot 0x88 is called. */
struct VObj {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88(s32 a, s32 b, s32 c);
    char pad004[0x1D5 - 0x4];
    u8 b1D5;            /* 0x1D5 */
    char pad1D6[0x1F4 - 0x1D6];
    s32 w1F4;           /* 0x1F4 */
    char pad1F8[0x200 - 0x1F8];
    Vec v200;           /* 0x200 */
    char pad210[0x276 - 0x210];
    u8 b276;            /* 0x276 */
    char pad277[0x280 - 0x277];
    u8 b280;            /* 0x280 */
    char pad281[0x2BA - 0x281];
    s16 h2BA;           /* 0x2BA */
    char pad2BC[0x35E - 0x2BC];
    s16 h35E;           /* 0x35E */
    char pad360[0x410 - 0x360];
    s32 w410;           /* 0x410 */
    char pad414[0x4B4 - 0x414];
    u8 b4B4;            /* 0x4B4 */
    char pad4B5[0x4C0 - 0x4B5];
    u8 b4C0;            /* 0x4C0 */
    char pad4C1[0x523 - 0x4C1];
    u8 b523;            /* 0x523 */
    char pad524[0x575 - 0x524];
    u8 b575;            /* 0x575 */
    char pad576[0x5D0 - 0x576];
    Vec v5D0;           /* 0x5D0 */
    char pad5E0[0x613 - 0x5E0];
    u8 b613;            /* 0x613 */
    char pad614[0x637 - 0x614];
    u8 b637;            /* 0x637 */
    char pad638[0x6DB - 0x638];
    u8 b6DB;            /* 0x6DB */
    char pad6DC[0x76C - 0x6DC];
    f32 f76C;           /* 0x76C */
};

extern "C" {

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09AB9F78_game_task(Vec *, IVec *);
extern void func_09B5E9C0_game_task(Mtx *);
extern void func_09AB9EB0_game_task(Mtx *, Mtx *, f32);
extern void func_09AB9E00_game_task(Mtx *, Mtx *, f32);
extern void func_09AB9D50_game_task(Mtx *, Mtx *, f32);

static inline void vec_xform(Mtx *m, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

void func_09B5E790_game_task(VObj *o) {
    Vec in;
    Vec out;
    IVec ang;
    Mtx m;
    Vec fa;
    u16 d;

    o->b613 = 1;
    o->h2BA = 2;
    o->b4C0 = 2;
    o->b523 = 1;
    o->b575 = 2;
    o->b276 = 2;
    o->w410 &= ~1;
    o->h35E = 5;
    o->b4B4 = 5;
    switch (o->b1D5) {
    case 0:
        o->b280 = 0;
        o->b1D5++;
        func_09AC5228_game_task((UnkObj_A *)o, 0x18, 0, 0);
        break;
    case 1:
        if (o->b637 != 0) {
            d = (u16)(func_09AC8AF0_game_task((UnkObj_A *)o, &o->v200, &o->v5D0) -
                      o->w1F4);
            if (d < 0x8001) {
                if (d < 0x40) {
                    o->w1F4 += d;
                } else {
                    o->w1F4 += 0x40;
                }
            } else if (d > 0xFFC0) {
                o->w1F4 += d;
            } else {
                o->w1F4 -= 0x40;
            }
        }
        ang.x = 0;
        in.z = 80.0f;
        ang.y = o->w1F4;
        in.x = 0.0f;
        in.y = 0.0f;
        ang.z = 0;
        func_09AB9F78_game_task(&fa, &ang);
        func_09B5E9C0_game_task(&m);
        func_09AB9EB0_game_task(&m, &m, fa.y);
        func_09AB9E00_game_task(&m, &m, fa.x);
        func_09AB9D50_game_task(&m, &m, fa.z);
        vec_xform(&m, &in, &out);
        o->v200.x += out.x;
        o->v200.z += out.z;
        if ((o->f76C -= in.z) <= 0.0f) {
            o->b1D5++;
            o->v88(2, 3, 4);
        }
        break;
    case 2:
        if ((bool)(o->b6DB != 0) == 1) {
            o->v88(2, 3, 4);
        }
        break;
    }
}

}
