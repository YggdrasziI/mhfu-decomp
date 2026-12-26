/* unit_09CBACC8: 0x09CBACC8-0x09CBB470, module game_sub (ULES01213)
 *
 * The class Unk089BE1F0, but for its initialisation and its destructor, which are just
 * before.
 */
#pragma exceptions off
#pragma optimize_for_size off

#include "unk_nodes.h"
#include "unk_draw.h"
#include "unk_camera.h"
#include "unk_mtx.h"
#include "unk_effects.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_stage.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef void (Unk089BACBC::*PMF)();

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

extern "C" {

extern s32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CBFFC *D_089CBFFC;
extern void func_0884C7C0(Unk089CBFFC *, u8);
extern void func_08862354(Mtx *, char *);
extern void func_08862800(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, u8);
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern Unk09A4F060 *D_09A4F060;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk089CC438 *D_089CC438;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09C344D8_game_sub(Src *src, Dst *dst);
extern u8 func_09C35D88_game_sub(Dst *seg, Unk089BE1F0_1C *b, Vec *out, f32 *outd, f32 r);

}

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mul33(Mtx *dst, Mtx *a, Mtx *b) {
    asm {
        lv.q C100, 0(a)
        lv.q C110, 0x10(a)
        lv.q C120, 0x20(a)
        lv.q C200, 0(b)
        lv.q C210, 0x10(b)
        lv.q C220, 0x20(b)
        vmmul.t E000, E100, E200
        sv.s S000, 0(dst)
        sv.s S001, 4(dst)
        sv.s S002, 8(dst)
        sv.s S010, 0x10(dst)
        sv.s S011, 0x14(dst)
        sv.s S012, 0x18(dst)
        sv.s S020, 0x20(dst)
        sv.s S021, 0x24(dst)
        sv.s S022, 0x28(dst)
    }
}

static inline void v3_set(f32 *d, f32 x, f32 y, f32 z) {
    d[0] = x;
    d[1] = y;
    d[2] = z;
}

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

static inline void vec_sub(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void cam_sub(Vec *d, Vec *pos, Mtx *cam) {
    vec_sub(d, pos, (Vec *)&cam->m[12]);
}

static inline void vec_add(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_normalize(Vec *v) {
    asm {
        lv.q C000, 0(v)
        vdot.t S010, C000, C000
        vzero.s S011
        vcmp.s ez, S010, S010
        nop
        vrsq.s S010, S010
        vcmovt.s S010, S011, 0
        vpfxd [-1:1],[-1:1],[-1:1],[-1:1]
        vscl.t C000, C000, S010
        sv.q C000, 0(v)
    }
}

static inline void vec_scale(Vec *v, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(v)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(v)
    }
}

/* func_09CBACC8_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws a model with a 1.25 scale matrix multiplied by the 3x3 matrix at
 * D_089CBBE4 + 0xC80, translation from +0x40, colour 0xFF or an alpha
 * from +0x3C, and an optional texture offset (+0x38 / part +0x16) as a GE
 * float24 command. Field names are hypotheses read from the code.
 * Matching notes: the +0x16 halfword goes through a u32 local (a u16
 * local adds an andi 0xFFFF before the unsigned conversion).
 */
void Unk089BE1F0::vfunc_0C() {
    Mtx m;
    f32 f;
    s32 *dl;
    u8 a;
    u32 n;

    *D_089CC000 = 0xE7000001;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0xDBFF0006;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0xDE000001;
    D_089CC000++;
    if (!(this->unk28 & 2)) {
        func_0884C7C0(D_089CBFFC, 1);
    }
    mtx_identity(&m);
    m.m[0] = 1.25f;
    m.m[5] = 1.25f;
    m.m[10] = 1.25f;
    mul33(&m, &m, (Mtx *)D_089CBBE4->unkC80);
    v3_set(&m.m[12], this->unk40.x, this->unk40.y, this->unk40.z);
    func_08862354(&m, (char *)this->unk2C->unk10);
    func_08862800(this->unk2C, this->unk34->unk14, 0xFF, 0xFF, 0xFF);
    func_088629DC(this->unk2C, this->unk34->unk14, 0xFF, 0xFF, 0xFF);
    a = (u32)(255.0f * this->unk3C);
    if (this->unk28 & 1) {
        *D_089CC000 = 0xE0000000 | (a << 16) | (a << 8) | a;
        D_089CC000++;
        func_088629DC(this->unk2C, this->unk34->unk14, a, a, a);
    } else {
        func_08862BB8(this->unk2C, this->unk34->unk14, a);
    }
    f = 0.0f;
    n = this->unk34->unk16;
    if (n != 0) {
        f = (f32)(u32)this->unk38 / (f32)(u32)n;
        *D_089CC000 = (*(u32 *)&f >> 8) | 0x4A000000;
        D_089CC000++;
    }
    func_0886171C(this->unk2C, 0, this->unk30, this->unk34->unk14);
    *D_089CC000 = 0x4A000000;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0xE7000000;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0xDBFF8007;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0xDE000005;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0x20000000;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0xE1FFFFFF;
    D_089CC000++;
}

/* func_09CBB070_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Compares the pointer to member at +0x1C with a constant pointer to a
 * VIRTUAL member: the compiler emits {0, 0x18, 0} (this delta, vtable slot
 * offset, vptr offset) in the unit's .data, 12 bytes at 0x09CF8508, with no
 * relocation. Offset 0x18 is the fifth virtual function (8-byte vtable
 * header). When equal, calls func_0884CBD8(D_089CBFFC, 7, obj, obj + 0x40,
 * 0). C is a placeholder class (vptr at +0); v0..v4 are placeholder names
 * and are never referenced as symbols. Matching notes: the member pointer
 * is a local (stack copy for __ptmf_cmpr); the result is a bool compared
 * with true (sltu/xori/andi then bnel against 1).
 */
void Unk089BE1F0::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;
    if (eq == true) {
        func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)(char *)this, (char *)this + 0x40, 0);
    }
}

/* func_09CBB0F8_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Clears +0x38 and +0x3C, calls virtual slot 4 of
 * the object, then stores the pointer to member &C::v4 ({0, 0x18, 0}) at
 * +0x1C if __ptmf_test passes.
 * Owns D_09CF8518_game_sub (12 bytes, the PMF constant).
 * Structure and member names are hypotheses read from the code.
 */
void Unk089BE1F0::vfunc_14() {
    this->unk38 = 0;
    this->unk3C = 0;
    this->vfunc_18();
    PMF pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        this->unk1C = pm;
    }
}

/* func_09CBB178_game_sub (game_sub.ovl, ULES01213)
 *
 * Follows a target: a flag from func_09CBB388_game_sub or the player
 * position outside a rectangle lowers a factor (+0x3C), otherwise it rises
 * to a maximum; then +0x40 = camera point + 150 * unit(v - camera point).
 * Names are hypotheses read from the code. Optimized for speed.
 */
void Unk089BE1F0::vfunc_18() {
    Vec v;
    Vec d;
    char *p;
    Unk088CE05C *pl;
    Unk089BE1F0_34 *a;
    u8 flag;
    Mtx *cam;

    p = (char *)D_09A4F060->unk0;
    vec_set(&v, *(f32 *)(p + 0x3A4), *(f32 *)(p + 0x3A8), *(f32 *)(p + 0x3AC), 0.0f);
    flag = this->func_09CBB388_game_sub(&v);
    pl = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    a = this->unk34;
    if (pl->unk200.x < a->unk0 || pl->unk200.x > a->unk8
        || pl->unk200.z < a->unk4 || pl->unk200.z > a->unkC) {
        flag = 1;
    }
    if (flag == 0) {
        this->unk3C += 0.07f;
        if (this->unk3C > this->unk34->unk10) {
            this->unk3C = this->unk34->unk10;
        }
    } else {
        this->unk3C -= 0.07f;
        if (this->unk3C < 0.0f) {
            this->unk3C = 0.0f;
        }
    }
    cam = (Mtx *)D_089CBBE4->unkC80;
    cam_sub(&d, &v, cam);
    vec_normalize(&d);
    vec_scale(&d, 150.0f);
    vec_add(&this->unk40, &d, (Vec *)&cam->m[12]);
    if (this->unk34->unk16 != 0) {
        this->unk38 = (this->unk38 + 1) % this->unk34->unk16;
    }
}

/* func_09CBB388_game_sub (game_sub.ovl, ULES01213)
 *
 * Builds a capsule from the camera point (D_089CBBE4 + 0xCB0) to the given
 * point with radius 5, then tests it against each capsule of the object's
 * area list; returns 1 on the first hit, else 0. Names are hypotheses read
 * from the code. Optimized for speed.
 */
u8 Unk089BE1F0::func_09CBB388_game_sub(Vec *v) {
    f32 outd;
    Src src;
    Dst seg;
    Vec out;
    Unk089BE1F0_1C *c;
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
    c = this->unk34->unk1C;
    for (i = 0; i < this->unk34->unk18; i++, c++) {
        if (func_09C35D88_game_sub(&seg, c, &out, &outd, c->unk10) == 1) {
            return 1;
        }
    }
    return 0;
}
